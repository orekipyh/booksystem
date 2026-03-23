#include "reg.h"
#include "ui_reg.h"

/**
 * @brief Reg::Reg - 构造函数
 * @param parent 父窗口指针
 * @details 初始化注册对话框，设置窗口属性和信号槽绑定
 */
Reg::Reg(QWidget *parent) :
    QDialog(parent),
    ui(new Ui::Reg)
{
    ui->setupUi(this);
    setWindowTitle("普通用户注册");//更改对话框的标题
    connect(ui->quitButton, &QPushButton::clicked, this, &QDialog::close);
}

/**
 * @brief Reg::~Reg - 析构函数
 * @details 释放UI资源
 */
Reg::~Reg()
{
    delete ui;
}

/**
 * @brief Reg::on_submitButton_clicked - 提交注册按钮点击事件处理
 * @details 验证用户输入，检查用户名是否已存在，执行注册操作
 */
void Reg::on_submitButton_clicked()
{
    // 检查用户名是否已存在
    QSqlQuery query;
    query.prepare("SELECT * FROM user WHERE name=?");
    query.bindValue(0, ui->nameEdit->text());
    query.exec();
    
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

    if (query.size() > 0) {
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
    
    // 执行注册操作，如果没有填写，那么默认得到空字符串
    name = ui->nameEdit->text();
    pwd = ui->passwdEdit->text();
    phone = ui->phoneEdit->text();
    major = ui->majorEdit->text();
    
    QSqlQuery insertQuery;//专门执行插入数据逻辑的对象
    insertQuery.prepare("INSERT INTO user(name, passward, phone, major) VALUES(?, ?, ?, ?)");
    insertQuery.bindValue(0, name);
    insertQuery.bindValue(1, pwd);
    insertQuery.bindValue(2, phone);
    insertQuery.bindValue(3, major);
    
    if (insertQuery.exec()) {
        QMessageBox::information(this, "成功", "注册成功");
        hide();//隐藏当前对话框
        emit success();//发送success信号，这个信号在类里已经声明过了，信号不能有定义。因为MOC工具会自动生成信号的底层代码，
                       //如果你自己再写一个定义，会出现重定义报错
    } else {
        QMessageBox::warning(this, "失败", "注册失败：" + insertQuery.lastError().text());
    }
}

/**
 * @brief Reg::on_resetButton_clicked - 重置按钮点击事件处理
 * @details 清空所有输入框
 */
void Reg::on_resetButton_clicked()
{
    ui->nameEdit->clear();
    ui->passwdEdit->clear();
    ui->repasswdEdit->clear();
    ui->phoneEdit->clear();
    ui->majorEdit->clear();
}

