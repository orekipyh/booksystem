#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "dialog.h"
#include "bookborrow.h"
#include "stack.h"
#include <QDebug>
#include "userm.h"

/**
 * @brief MainWindow::MainWindow - 构造函数
 * @param parent 父窗口指针
 * @details 初始化主窗口，设置界面属性和信号槽绑定
 */
MainWindow::MainWindow(QWidget *parent) :
    QMainWindow(parent),
    ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    resize(QSize(1300, 800));
    setWindowTitle("主界面");

    // 绑定信号槽
    //quit_2和logout_2选项都是在窗口上方的工具栏里面，不是按钮，用triggered来区分clicked
    connect(ui->quit_2, &QAction::triggered, this, &QMainWindow::close);
    connect(ui->logout_2, &QAction::triggered, this, &MainWindow::doLogOut);
    connect(ui->borrowButton, &QPushButton::clicked, this, &MainWindow::doBookBorrow);

    // 初始化定时器
    timer = new QTimer(this);
    connect(timer, &QTimer::timeout, this, &MainWindow::doTimeUpdate);
    timer->start(1000);//timer对象会以1s为周期不断触发timeout(表示到时间了的信号)
}

/**
 * @brief MainWindow::~MainWindow - 析构函数
 * @details 释放UI资源
 */
MainWindow::~MainWindow()
{
    delete ui;
}

/**
 * @brief MainWindow::initSystem - 系统初始化函数
 * @param index 登录用户在数据库的行索引
 * @details 初始化界面和用户数据，更新超期借阅信息
 */
void MainWindow::initSystem(int index)
{
    // 设置表格列宽自适应
    // 哪怕窗口被拉伸或缩小，表格里的每一列都会调整各自的宽度，是的所有列填满整个表格，不会出现表格下方出现滚动条的情况
    ui->histable->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
    ui->thirtytable->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
    
    this->index = index;

    // 初始化用户信息
    model = new QSqlTableModel(this);
    model->setTable("user");
    model->select();//把user的数据加载到model里
    
    QSqlRecord record = model->record(this->index);
    username = record.value("name").toString();
    major = record.value("major").toString();
    phone = record.value("phone").toString();
    ui->userlabel->setText(username);

    // 更新时间显示
    doTimeUpdate();

    //注意及时释放model旧的内存空间，再去申请新的内存空间，防止内存泄露
    if (model) {
        delete model;
        model = nullptr;
    }

    // 处理超期借阅信息
    model = new QSqlTableModel(this);
    model->setTable("record");
    model->select();

    // 清空旧的超期表格
    ui->thirtytable->setRowCount(0);

    int indexx = 0;
    // 遍历借阅记录，更新超期状态
    for (int i = 0; i < model->rowCount(); ++i) {
        QSqlRecord record = model->record(i);
        QString over;
        
        // 计算是否超期
        //fromString，把record.value(3)这个字符串按后面的格式，解析为QDateTime对象，方便后续计算时间
        QDateTime begin_time = QDateTime::fromString(record.value(3).toString(), "yyyy-MM-dd hh:mm:ss");
        //currentDateTime返回的就是QDateTime，所以不用转换
        QDateTime end_time = QDateTime::currentDateTime();
        QDateTime afterOneMonth = begin_time.addMonths(1);
        //secsTo返回时间之差end_time-afterOneMonth，返回类型是qint64(对标long long，因为是秒数之差，所以比较大)
        qint64 nSecs = afterOneMonth.secsTo(end_time);
        
        over = (nSecs > 0) ? "是" : "否";
        
        // 更新数据库中的超期状态
        QSqlQuery query;
        query.prepare("UPDATE record SET overtime=? WHERE id=?");
        query.bindValue(0, over);
        query.bindValue(1, record.value(0).toInt());
        query.exec();


        // 添加超期记录到表格
        if (over == "是") {
            ui->thirtytable->insertRow(indexx);
            
            // 图书编号居中显示
            QTableWidgetItem *idCenter = new QTableWidgetItem(record.value(0).toString());
            idCenter->setTextAlignment(Qt::AlignCenter);
            ui->thirtytable->setItem(indexx, 0, idCenter);
            
            // 填充其他信息
            ui->thirtytable->setItem(indexx, 1, new QTableWidgetItem(record.value(1).toString()));
            ui->thirtytable->setItem(indexx, 2, new QTableWidgetItem(record.value(2).toString()));
            ui->thirtytable->setItem(indexx, 3, new QTableWidgetItem(record.value(3).toString()));
            ui->thirtytable->setItem(indexx, 4, new QTableWidgetItem(phone));
            
            indexx++;
        }
    }
}

/**
 * @brief MainWindow::reIndex - 获取用户索引
 * @return 当前登录用户索引
 */
int MainWindow::reIndex()
{
    return index;
}

/**
 * @brief MainWindow::doLogOut - 注销功能
 * @details 关闭主窗口，重新打开登录界面
 */
void MainWindow::doLogOut()
{
    close();//关闭主窗口
    Dialog l;//创建登录对话框对象
    //l.exec()会阻塞运行，如果exec返回的不是Accepted(即没有点击登录按钮)，就返回不在执行后续逻辑
    //如果点击登录了，那么就再次打开主界面，执行初始化函数
    if (l.exec() != QDialog::Accepted) return;
    show();
    initSystem(l.reIndex());
}

/**
 * @brief MainWindow::doTimeUpdate - 时间更新
 * @details 实时更新界面的时间和日期显示
 */
void MainWindow::doTimeUpdate()
{
    ui->timelabel->setText(QDateTime::currentDateTime().toString("hh:mm:ss"));
    ui->datelabel->setText(QDateTime::currentDateTime().toString("yyyy-MM-dd"));
}

/**
 * @brief MainWindow::doBookBorrow - 打开借书对话框
 */
void MainWindow::doBookBorrow()
{
    Bookborrow bb;
    hide();
    bb.initSystem(username, major, phone);
    bb.exec();
    //关闭借书页面后，会重新显示主界面
    show();
}

/**
 * @brief MainWindow::on_his_clicked - 历史借阅统计
 * @details 按专业查询借阅历史并显示
 */
void MainWindow::on_his_clicked()
{
    int index = 0;
    
    // 清空历史统计表格
    ui->histable->setRowCount(0);
    
    // 获取所选专业
    QString label = ui->major->currentText();
    qDebug() << label;

    // 查询历史借阅数据
    QSqlQuery query;
    query.prepare("SELECT * FROM history WHERE major=? ORDER BY time DESC");//从新到旧排序
    query.bindValue(0, label);
    query.exec();

    // 填充表格
    if (query.size() > 0) {
        while (query.next()) {
            ui->histable->insertRow(index);//先填充空表格
            
            //再填充表格项
            // 专业列居中显示
            QTableWidgetItem *idCenter = new QTableWidgetItem(query.value(0).toString());
            idCenter->setTextAlignment(Qt::AlignCenter);
            ui->histable->setItem(index, 0, idCenter);
            
            // 填充图书名和借阅次数
            ui->histable->setItem(index, 1, new QTableWidgetItem(query.value(1).toString()));
            ui->histable->setItem(index, 2, new QTableWidgetItem(query.value(2).toString()));
            
            index++;
        }
    }
}

/**
 * @brief MainWindow::on_stackbutton_clicked - 书库管理
 * @details 仅管理员可进入，打开书库管理界面
 */
void MainWindow::on_stackbutton_clicked()
{
    // 权限检查
    if (username != "cxq")
        return;
    
    Stack bb;
    hide();
    bb.initSystem(username);
    bb.exec();
    show();
}

/**
 * @brief MainWindow::on_userbutton_clicked - 用户管理
 * @details 仅管理员可进入，打开用户管理界面
 */
void MainWindow::on_userbutton_clicked()
{
    // 权限检查
    if (username != "cxq")
        return;
    
    UserM bb;
    hide();
    bb.initSystem(username);
    bb.exec();
    show();
}
