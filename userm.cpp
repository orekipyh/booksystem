#include "userm.h"
#include "ui_userm.h"
#include <QSqlQuery>
#include <QMessageBox>
#include <QSize>

// 用户管理对话框构造函数
UserM::UserM(QWidget *parent) :
    QDialog(parent),
    ui(new Ui::UserM)
{
    ui->setupUi(this);          // 初始化UI界面
    setWindowTitle("用户管理"); // 设置窗口标题
    this->resize(QSize(420, 440)); // 设置窗口大小
}

// 析构函数，释放UI指针
UserM::~UserM()
{
    delete ui;
}

// 初始化系统，设置当前显示的用户名
void UserM::initSystem(QString nam)
{
    name = nam;
    ui->man->setText(name); // 将用户名显示到界面控件
}

// 【提交/注册】按钮点击事件 - 新增用户逻辑
void UserM::on_submitButton_clicked()
{
    QSqlQuery query, query1;
    // 1. 创建用户表（不存在则创建）
    query.exec("create table if not EXISTS user(\
               id INT PRIMARY KEY AUTO_INCREMENT,\
               name VARCHAR(20) NOT NULL,\
               passwd VARCHAR(20) NOT NULL,\
               phone VARCHAR(11))");

        // 2. 检查用户名是否已存在
        query.prepare("select * from user where name=?");
    query.addBindValue(ui->nameEdit->text());
    query.exec();

    // 3. 输入合法性校验
    if (query.size() > 0) { // 用户名已存在
        QMessageBox::warning(this, "Failed", "用户已存在，请重新输入！");
        ui->nameEdit->clear();
        ui->nameEdit->setFocus();
    } else if (ui->nameEdit->text().isEmpty()) { // 用户名为空
        QMessageBox::warning(this, "Error", "用户名不能为空！");
        ui->nameEdit->setFocus();
    } else if (ui->nameEdit->text().size() > 20) { // 用户名过长
        QMessageBox::warning(this, "Error", "用户名不能超过20个字符！");
        ui->nameEdit->setFocus();
    } else if (ui->passwdEdit->text().isEmpty()) { // 密码为空
        QMessageBox::warning(this, "Wrong", "密码不能为空！");
        ui->repasswdEdit->clear();
        ui->passwdEdit->setFocus();
    } else if (ui->passwdEdit->text().size() > 20) { // 密码过长
        QMessageBox::warning(this, "Wrong", "密码不能超过20个字符！");
        ui->repasswdEdit->clear();
        ui->passwdEdit->setFocus();
    } else if (ui->passwdEdit->text() != ui->repasswdEdit->text()) { // 两次密码不一致
        QMessageBox::warning(this, "Wrong", "密码不一致，请重新输入！");
        ui->passwdEdit->clear();
        ui->repasswdEdit->clear();
        ui->passwdEdit->setFocus();
    } else if (ui->phoneEdit->text().size() > 11) { // 手机号过长
        QMessageBox::warning(this, "Wrong", "手机号不能超过11个字符！");
        ui->phoneEdit->setFocus();
    } else {
        // 4. 获取输入的用户信息
        name = ui->nameEdit->text();
        pwd = ui->passwdEdit->text();
        phone = ui->phoneEdit->text();
        major = ui->majorEdit->text();

        // 5. 插入用户数据到数据库
        query1.prepare("insert into user(name,passward,phone,major) values(?,?,?,?)");
        query1.bindValue(0, name);    // 绑定用户名
        query1.bindValue(1, pwd);     // 绑定密码
        query1.bindValue(2, phone);   // 绑定手机号
        query1.bindValue(3, major);   // 绑定专业

        // 6. 执行插入并提示结果
        if (!query1.exec()) {
            QMessageBox::warning(this, "Failed", "注册失败！");
        } else {
            QMessageBox::information(this, "Success", "注册成功");
        }
    }
}

// 【删除用户】按钮点击事件
void UserM::on_deleteButton_clicked()
{
    QSqlQuery query1;
    name = ui->nameEdit->text(); // 获取要删除的用户名

    // 1. 检查用户是否存在
    query1.prepare("select * from user where name=?");
    query1.bindValue(0, name);
    query1.exec();

    if (query1.first()) { // 存在该用户
        QSqlQuery query;
        // 2. 执行删除操作
        query.prepare("delete from user where name=?");
        query.bindValue(0, name);

        if (query.exec()) {
            QMessageBox::information(this, "Success", "删除成功");
        }
    } else { // 不存在该用户
        QMessageBox::information(this, "Error", "用户不存在！");
    }
}

// 【更新用户】按钮点击事件
void UserM::on_updateButton_clicked()
{
    // 1. 获取更新的用户信息
    pwd = ui->passwdEdit->text();
    name = ui->nameEdit->text();
    phone = ui->phoneEdit->text();
    major = ui->majorEdit->text();

    QSqlQuery query, query1;
    // 2. 检查用户是否存在
    query1.prepare("select * from user where name=?");
    query1.bindValue(0, name);
    query1.exec();

    if (query1.first()) { // 存在该用户
        // 3. 执行更新操作
        query.prepare("update user set passward=?,phone=?,major=? where name=?");
        query.bindValue(0, pwd);     // 新密码
        query.bindValue(1, phone);   // 新手机号
        query.bindValue(2, major);   // 新专业
        query.bindValue(3, name);    // 要更新的用户名

        if (query.exec()) {
            QMessageBox::information(this, "Success", "更新成功");
        }
    } else { // 不存在该用户
        QMessageBox::information(this, "Error", "用户不存在！");
    }
}
