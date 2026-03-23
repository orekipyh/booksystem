#include "userm.h"
#include "ui_userm.h"
#include <QSqlQuery>
#include <QMessageBox>
#include <QSize>

/**
 * @brief UserM::UserM - 构造函数
 * @param parent 父窗口指针
 * @details 初始化用户管理对话框，设置窗口属性
 */
UserM::UserM(QWidget *parent) :
    QDialog(parent),
    ui(new Ui::UserM)
{
    ui->setupUi(this);//把.ui文件里的模块(按钮，文本框等)加载到对象当中，让这些模块可以被代码访问和控制
    setWindowTitle("用户管理");
    resize(QSize(420, 440));
}

/**
 * @brief UserM::~UserM - 析构函数
 * @details 释放UI资源
 */
UserM::~UserM()
{
    delete ui;
}

/**
 * @brief UserM::initSystem - 初始化系统
 * @param nam 管理员用户名
 * @details 设置当前显示的管理员用户名
 */
void UserM::initSystem(QString nam)
{
    name = nam;
    ui->man->setText(name);
}

/**
 * @brief UserM::on_submitButton_clicked - 添加用户按钮点击事件
 * @details 验证输入，检查用户名是否已存在，执行添加用户操作
 */
void UserM::on_submitButton_clicked()
{
    // 检查用户名是否已存在
    QSqlQuery checkQuery;
    checkQuery.prepare("SELECT * FROM user WHERE name=?");
    checkQuery.bindValue(0, ui->nameEdit->text());
    checkQuery.exec();
    
    // 验证用户名
    if (ui->nameEdit->text().isEmpty()) {
        QMessageBox::warning(this, "提示", "用户名不能为空！");
        ui->nameEdit->setFocus();
        return;
    }

    if (ui->nameEdit->text().size() > 20) {
        QMessageBox::warning(this, "提示", "用户名不能超过20个字符！");
        ui->nameEdit->setFocus();
        return;
    }

    if (checkQuery.size() > 0) {
        QMessageBox::warning(this, "提示", "用户已存在，请重新输入！");
        ui->nameEdit->clear();
        ui->nameEdit->setFocus();
        return;
    }
    
    // 验证密码
    if (ui->passwdEdit->text().isEmpty()) {
        QMessageBox::warning(this, "提示", "密码不能为空！");
        ui->passwdEdit->setFocus();
        return;
    }
    
    if (ui->passwdEdit->text().size() > 20) {
        QMessageBox::warning(this, "提示", "密码不能超过20个字符！");
        ui->passwdEdit->setFocus();
        return;
    }
    
    // 验证确认密码
    if (ui->passwdEdit->text() != ui->repasswdEdit->text()) {
        QMessageBox::warning(this, "提示", "密码不一致，请重新输入！");
        ui->passwdEdit->clear();
        ui->repasswdEdit->clear();
        ui->passwdEdit->setFocus();
        return;
    }
    
    // 验证手机号
    if (ui->phoneEdit->text().size() > 11) {
        QMessageBox::warning(this, "提示", "手机号不能超过11个字符！");
        ui->phoneEdit->setFocus();
        return;
    }
    
    // 获取输入的用户信息
    name = ui->nameEdit->text();
    pwd = ui->passwdEdit->text();
    phone = ui->phoneEdit->text();
    major = ui->majorEdit->text();
    
    // 插入用户数据到数据库
    QSqlQuery insertQuery;
    insertQuery.prepare("INSERT INTO user(name, passward, phone, major) VALUES(?, ?, ?, ?)");
    insertQuery.bindValue(0, name);
    insertQuery.bindValue(1, pwd);
    insertQuery.bindValue(2, phone);
    insertQuery.bindValue(3, major);
    
    // 执行插入并提示结果
    if (insertQuery.exec()) {
        QMessageBox::information(this, "成功", "注册成功");
    } else {
        QMessageBox::warning(this, "失败", "注册失败：" + insertQuery.lastError().text());
    }
}

/**
 * @brief UserM::on_deleteButton_clicked - 删除用户按钮点击事件
 * @details 验证输入，检查用户是否存在，执行删除用户操作
 */
void UserM::on_deleteButton_clicked()
{
    name = ui->nameEdit->text();
    
    if (name.isEmpty()) {
        QMessageBox::warning(this, "提示", "请输入要删除的用户名！");
        ui->nameEdit->setFocus();
        return;
    }
    
    // 检查用户是否存在
    QSqlQuery checkQuery;
    checkQuery.prepare("SELECT * FROM user WHERE name=?");
    checkQuery.bindValue(0, name);
    checkQuery.exec();
    
    if (!checkQuery.first()) {
        QMessageBox::information(this, "提示", "用户不存在！");
        return;
    }
    
    // 执行删除操作
    QSqlQuery deleteQuery;
    deleteQuery.prepare("DELETE FROM user WHERE name=?");
    deleteQuery.bindValue(0, name);
    
    if (deleteQuery.exec()) {
        QMessageBox::information(this, "成功", "删除成功");
    } else {
        QMessageBox::warning(this, "失败", "删除失败：" + deleteQuery.lastError().text());
    }
}

/**
 * @brief UserM::on_updateButton_clicked - 修改用户信息按钮点击事件
 * @details 验证输入，检查用户是否存在，执行更新用户信息操作
 */
void UserM::on_updateButton_clicked()
{
    name = ui->nameEdit->text();
    
    if (name.isEmpty()) {
        QMessageBox::warning(this, "提示", "请输入要更新的用户名！");
        ui->nameEdit->setFocus();
        return;
    }
    
    // 检查用户是否存在
    QSqlQuery checkQuery;
    checkQuery.prepare("SELECT * FROM user WHERE name=?");
    checkQuery.bindValue(0, name);
    checkQuery.exec();

    if (!checkQuery.first()) {
        QMessageBox::information(this, "提示", "用户不存在！");
        return;
    }

    // 获取更新的用户信息
    pwd = ui->passwdEdit->text();
    phone = ui->phoneEdit->text();
    major = ui->majorEdit->text();
    
    // 执行更新操作
    QSqlQuery updateQuery;
    updateQuery.prepare("UPDATE user SET passward=?, phone=?, major=? WHERE name=?");
    updateQuery.bindValue(0, pwd);
    updateQuery.bindValue(1, phone);
    updateQuery.bindValue(2, major);
    updateQuery.bindValue(3, name);
    
    if (updateQuery.exec()) {
        QMessageBox::information(this, "成功", "更新成功");
    } else {
        QMessageBox::warning(this, "失败", "更新失败：" + updateQuery.lastError().text());
    }
}
