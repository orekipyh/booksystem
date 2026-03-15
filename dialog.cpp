#include "dialog.h"
#include "ui_dialog.h"

// 登录对话框构造函数，初始化界面、数据库模型、信号槽绑定
Dialog::Dialog(QWidget *parent) :
    QDialog(parent),
    ui(new Ui::Dialog)
{
    ui->setupUi(this);          // 初始化UI界面
    this->resize(QSize(400, 500)); // 设置登录框大小
    setWindowIcon(QIcon("./book.ico")); // 设置窗口图标（本地路径）
    setWindowTitle("用户登录");    // 设置窗口标题
    // 密码输入框设置为密码模式，输入内容隐藏为圆点/星号
    ui->pwd->setEchoMode(QLineEdit::Password);

    // 初始化用户表模型，用于登录验证
    model=new QSqlTableModel();
    model->setTable("user");   // 关联数据库user表
    model->select();           // 查询表中所有用户数据

    // 绑定退出按钮点击信号到窗口关闭槽函数
    connect(ui->exit,SIGNAL(clicked(bool)),this,SLOT(close()));

    // 初始化用户名和密码输入框为空
    ui->user->setText("");
    ui->pwd->setText("");
}

// 登录对话框析构函数，释放UI资源
Dialog::~Dialog()
{
    delete ui;
}

// 登录按钮点击槽函数：执行用户名密码验证逻辑
void Dialog::on_log_clicked()
{
    // 第一步：校验用户名输入框是否为空
    if(ui->user->text().isEmpty()){
        QMessageBox::warning(this,"登录失败","请输入账号！",QMessageBox::Ok);
        ui->user->setFocus(); // 焦点定位到用户名输入框
    }
    // 第二步：校验密码输入框是否为空（用户名非空时执行）
    else if(ui->pwd->text().isEmpty()){
        QMessageBox::warning(this,"登录失败","请输入密码！",QMessageBox::Ok);
        ui->pwd->setFocus(); // 焦点定位到密码输入框
    }
    // 第三步：用户名密码均非空，执行数据库验证
    else{
        // 获取用户输入的用户名和密码，保存到成员变量
        user=ui->user->text();
        pwd=ui->pwd->text();

        bool ok=false; // 登录验证标记，默认失败
        // 遍历用户表中所有记录，逐行匹配用户名和密码
        for(int i=0;i<model->rowCount();i++){
            QSqlRecord record =model->record(i); // 获取第i行用户记录
            // 匹配用户名和密码（注意：数据库密码字段为passward，非password）
            if(user==record.value("name").toString()&&
                pwd==record.value("passward").toString()){
                index=i; // 保存匹配成功的用户行索引
                ok=true; // 标记验证成功
                break;   // 找到匹配用户，退出循环
            }
        }

        // 根据验证结果处理
        if(ok){
            // 验证成功：关闭登录框并返回Accepted状态，告知主窗口登录成功
            QDialog::accept();
        }else{
            // 验证失败：弹出错误提示框
            QMessageBox::warning(this,"错误","账号或密码错误，请重新输入！");
            // 清空输入框（注：此处重复清空用户名框，为代码小瑕疵）
            ui->user->clear();
            ui->user->clear();
            ui->user->setFocus(); // 焦点定位到用户名输入框，方便重新输入
        }
    }
}

// 获取登录成功用户的行索引函数，供主窗口调用
int Dialog::reIndex(){
    return index;
}
