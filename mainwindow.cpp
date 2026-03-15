#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "dialog.h"
#include "bookborrow.h"
#include"stack.h"
#include<QDebug>   // 调试输出头文件
#include "userm.h"

// 主窗口构造函数，初始化界面、定时器、信号槽绑定
MainWindow::MainWindow(QWidget *parent) :
    QMainWindow(parent),
    ui(new Ui::MainWindow)
{
    ui->setupUi(this);          // 初始化UI界面
    this->resize(QSize(1300, 800)); // 设置主窗口大小
    setWindowTitle("主界面");    // 设置窗口标题

    // 绑定菜单栏退出按钮点击信号到窗口关闭槽函数
    connect(ui->quit_2,SIGNAL(triggered(bool)),this,SLOT(close()));
    // 绑定菜单栏注销按钮点击信号到自定义注销槽函数
    connect(ui->logout_2,SIGNAL(triggered(bool)),this,SLOT(doLogOut()));
    // 绑定借书按钮点击信号到借书功能槽函数
    connect(ui->borrowButton,SIGNAL(clicked(bool)),this,SLOT(doBookBorrow()));

    // 初始化定时器，用于实时更新时间
    timer=new QTimer(this);
    connect(timer,SIGNAL(timeout()),this,SLOT(doTimeUpdate())); // 定时器超时绑定时间更新
    timer->start(1000);        // 定时器启动，间隔1000ms(1秒)
}

// 主窗口析构函数，释放UI资源
MainWindow::~MainWindow()
{
    delete ui;
}

// 系统初始化函数，接收登录用户的索引，初始化界面和数据
void MainWindow::initSystem(int index){
    // 设置表格列宽自适应拉伸
    ui->histable->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
    ui->thirtytable->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
    this->index = index;       // 保存登录用户在数据库的行索引

    // 初始化用户表模型，查询当前登录用户信息
    model = new QSqlTableModel;
    model->setTable("user");   // 关联数据库user表
    model->select();           // 查询表中所有数据
    QSqlRecord record = model->record(this->index); // 获取当前用户记录
    // 提取用户信息并保存到成员变量
    username = record.value("name").toString();
    major=record.value("major").toString();
    phone=record.value("phone").toString();
    ui->userlabel->setText(username); // 界面显示当前登录用户名

    doTimeUpdate();            // 初始化时间显示

    // 初始化借阅记录表模型，查询超期借阅信息
    model=new QSqlTableModel();
    model->setTable("record"); // 关联数据库record表
    model->select();           // 查询表中所有数据

    // 清空超期表格原有数据
    int rows=ui->thirtytable->rowCount();
    for(int i=0;i<rows;i++){
        ui->thirtytable->removeRow(0);
    }

    int indexx=0; // 表格行索引
    // 遍历所有借阅记录，筛选超期记录
    for(int i=0;i<model->rowCount();i++){
        QSqlRecord record =model->record(i);
        QString over; // 标记是否超期
        // 解析借阅时间、当前时间、借阅1个月后的时间,record.value(3)意思是读取第四列的数据
        QDateTime begin_time = QDateTime::fromString(record.value(3).toString(), "yyyy-MM-dd hh:mm:ss");
        QDateTime end_time = QDateTime::currentDateTime();
        QDateTime afterOneMonth = begin_time.addMonths(1);
        // 计算当前时间与1个月后时间的秒数差，判断是否超期
        qint64 nSecs = afterOneMonth.secsTo(end_time);
        if (nSecs > 0){
            over="是"; // 已超期
        }else{
            over="否"; // 未超期
        }
        // 更新数据库中该记录的超期状态，query是执行sql语句的类对象
        QSqlQuery query;
        //这个prepare类似于ssprintf
        query.prepare("update record set overtime=? where id=?");
        query.bindValue(0,over);
        query.bindValue(1,record.value(0).toInt());
        query.exec();

        // 若该记录超期，添加到超期表格中
        if(record.value(6).toString()=="是"){
            ui->thirtytable->insertRow(indexx);
            // 图书编号居中显示
            //下面这句创建了一个列表项，列表项的文本内容是图书编号
            QTableWidgetItem *idCenter = new QTableWidgetItem(record.value(0).toString());
            idCenter->setTextAlignment(Qt::AlignCenter);
            //把这个列表项放在表的indexx行，0列
            ui->thirtytable->setItem(indexx,0,idCenter);
            // 填充图书名、用户名、借阅时间、手机号
            ui->thirtytable->setItem(indexx,1,new QTableWidgetItem(record.value(1).toString()));
            ui->thirtytable->setItem(indexx,2,new QTableWidgetItem(record.value(2).toString()));
            ui->thirtytable->setItem(indexx,3,new QTableWidgetItem(record.value(3).toString()));
            ui->thirtytable->setItem(indexx,4,new QTableWidgetItem(phone));
            indexx++;
        }
    }
}

// 注销功能槽函数：关闭主窗口，重新打开登录界面
void MainWindow::doLogOut(){
    this->close();          // 关闭当前主窗口
    Dialog l;              // 创建登录对话框对象
    if(!l.exec()) return;   // 打开登录框，若登录取消则直接返回
    this->show();           // 登录成功则重新显示主窗口
    this->initSystem(l.reIndex()); // 重新初始化系统，传入新登录用户索引
}

// 时间更新槽函数：实时更新界面的时间和日期显示
void MainWindow::doTimeUpdate(){
    // 显示当前时间（时:分:秒）
    ui->timelabel->setText(QDateTime::currentDateTime().toString("hh:mm:ss"));
    // 显示当前日期（年-月-日）
    ui->datelabel->setText(QDateTime::currentDateTime().toString("yyyy-MM-dd"));
}

// 借书功能槽函数：打开借书对话框
void MainWindow::doBookBorrow(){
    Bookborrow bb;         // 创建借书对话框对象
    this->hide();          // 隐藏主窗口
    bb.initSystem(username,major,phone); // 初始化借书界面，传入当前用户信息
    bb.exec();             // 打开借书模态对话框
    this->show();          // 借书对话框关闭后，显示主窗口
}

// 历史借阅统计按钮点击槽函数：按专业查询借阅历史并显示
void MainWindow::on_his_clicked()
{
    int index=0; // 表格行索引
    // 清空历史统计表格原有数据
    int rows=ui->histable->rowCount();
    for(int i=0;i<rows;i++){
        ui->histable->removeRow(0);//每次都删除第一行，然后后面的行会上移成第一行，然后接着删除
    }
    // 获取下拉框选择的专业
    QString label=ui->major->currentText();
    qDebug()<<label;       // 调试输出所选专业

    // 按专业查询历史借阅表，按借阅次数降序排列
    QSqlQuery query;
    query.prepare("select * from history where major=? order by time desc");
    query.bindValue(0,label);
    query.exec();

    // 若查询到数据，填充到历史统计表格
    if(query.size()){
        while(query.next()){
            ui->histable->insertRow(index);
            // 专业列居中显示
            QTableWidgetItem *idCenter = new QTableWidgetItem(query.value(0).toString());
            idCenter->setTextAlignment(Qt::AlignCenter);
            ui->histable->setItem(index,0,idCenter);
            // 填充图书名、借阅次数
            ui->histable->setItem(index,1,new QTableWidgetItem(query.value(1).toString()));
            ui->histable->setItem(index,2,new QTableWidgetItem(query.value(2).toString()));
            index++;
        }
    }
}

// 书库管理按钮点击槽函数：仅管理员(cxq)可进入，打开书库管理界面
void MainWindow::on_stackbutton_clicked()
{   // 权限校验：非管理员cxq直接返回
    if (username!="cxq")
        return;
    Stack bb;              // 创建书库管理对话框对象
    this->hide();          // 隐藏主窗口
    bb.initSystem(username); // 初始化书库管理界面，传入管理员名
    bb.exec();             // 打开书库管理模态对话框
    this->show();          // 对话框关闭后显示主窗口
}

// 用户管理按钮点击槽函数：仅管理员(cxq)可进入，打开用户管理界面
void MainWindow::on_userbutton_clicked()
{
    // 权限校验：非管理员cxq直接返回
    if (username!="cxq")
        return;
    UserM bb;              // 创建用户管理对话框对象
    this->hide();          // 隐藏主窗口
    bb.initSystem(username); // 初始化用户管理界面，传入管理员名
    bb.exec();             // 打开用户管理模态对话框，exec()是阻塞运行的，
    //当点击X关闭时，会执行下面的this->show()，再把主窗口显示出来
    this->show();          // 对话框关闭后显示主窗口
}
