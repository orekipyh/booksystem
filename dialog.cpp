#include "dialog.h"
#include "ui_dialog.h"

/**
 * @brief Dialog::Dialog - 构造函数
 * @param parent 父窗口指针
 * @details 初始化登录对话框，设置界面属性和数据库模型
 */
Dialog::Dialog(QWidget *parent) :
    QDialog(parent),//初始化父类
    ui(new Ui::Dialog)//初始化成员变量ui
{
    ui->setupUi(this);//把.ui文件里的模块(按钮，文本框等)加载到对象当中，让这些模块可以被代码访问和控制
    resize(QSize(400, 500));
    setWindowIcon(QIcon("./book.ico"));
    setWindowTitle("用户登录");
    
    // 设置密码输入框为密码模式
    ui->pwd->setEchoMode(QLineEdit::Password);

    // 初始化用户表模型
    model = new QSqlTableModel(this);//把model的父对象设置为this，当this销毁时model一并销毁，避免内存泄露(对象树原理)
    model->setTable("user");//model绑定数据库表user
    model->select();//加载数据

    // 绑定退出按钮信号，四个参数都是指针，分别是信号发送者对象，信号发送者函数，信号接收者对象，信号接收者函数
    connect(ui->exit, &QPushButton::clicked, this, &QDialog::close);

    // 清空输入框
    ui->user->clear();
    ui->pwd->clear();
}

/**
 * @brief Dialog::~Dialog - 析构函数
 * @details 释放UI资源
 */
Dialog::~Dialog()
{
    delete ui;
}

/**
 * @brief Dialog::on_log_clicked - 登录按钮点击事件处理
 * @details 验证用户名和密码，处理登录逻辑
 */
void Dialog::on_log_clicked()
{
    // 检查用户名是否为空
    if (ui->user->text().isEmpty()) {
        QMessageBox::warning(this, "登录失败", "请输入用户名！", QMessageBox::Ok);
        ui->user->setFocus();
        return;
    }
    
    // 检查密码是否为空
    if (ui->pwd->text().isEmpty()) {
        QMessageBox::warning(this, "登录失败", "请输入密码！", QMessageBox::Ok);
        ui->pwd->setFocus();
        return;
    }
    
    // 获取用户名和密码
    user = ui->user->text();
    pwd = ui->pwd->text();

    bool ok = false;
    // 遍历用户表验证
    for (int i = 0; i < model->rowCount(); ++i) {
        QSqlRecord record = model->record(i);//QSqlRecord是表中的单行数据，这句代码的意思是获取model指向的表当中的第i行数据
        //如果user表中有user和pwd相关的数据，则找到了用户
        if (user == record.value("name").toString() &&
            pwd == record.value("passward").toString()) {
            index = i;//index存的是用户在user表当中的第i行位置
            ok = true;
            break;
        }
    }

    if (ok) {
        // 登录成功
        accept();//会关闭当前页面，向父类发送accepted()信号，让父类做后续逻辑
    } else {
        // 登录失败
        QMessageBox::warning(this, "错误", "账号或密码错误，请重新输入！");
        ui->user->clear();
        ui->pwd->clear();
        ui->user->setFocus();
    }
}

/**
 * @brief Dialog::reIndex - 获取登录用户的索引
 * @return 用户在数据库中的索引
 */
int Dialog::reIndex()
{
    return index;
}
