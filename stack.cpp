#include "stack.h"
#include "ui_stack.h"
#include <QDebug>
#include <QMessageBox>
#include <QSqlQuery>
#include <QSqlError>

/**
 * @brief Stack::Stack - 构造函数
 * @param parent 父窗口指针
 * @details 初始化书库管理对话框，设置窗口属性
 */
Stack::Stack(QWidget *parent) :
    QDialog(parent),
    ui(new Ui::Stack)
{
    ui->setupUi(this);
    setWindowTitle("书库管理");
    resize(QSize(420, 440));
}

/**
 * @brief Stack::~Stack - 析构函数
 * @details 释放UI资源
 */
Stack::~Stack()
{
    delete ui;
}

/**
 * @brief Stack::initSystem - 初始化系统
 * @param name 当前登录用户名
 * @details 设置当前登录用户名并显示到界面
 */
void Stack::initSystem(QString name)
{
    userName = name;
    ui->userlabel->setText(userName);
}

/**
 * @brief Stack::on_add_clicked - 添加书籍按钮点击事件
 * @details 验证输入，检查书籍编号是否冲突，执行添加书籍操作
 */
void Stack::on_add_clicked()
{
    // 检查输入是否完整
    if (ui->bookid->text().isEmpty() || ui->bookname->text().isEmpty() ||
        ui->author->text().isEmpty() || ui->press->text().isEmpty() ||
        ui->date->text().isEmpty()) {
        QMessageBox::warning(this, "提示", "请将信息填完整！");
        return;
    }
    
    // 获取输入的书籍信息
    int bookId = ui->bookid->text().toInt();
    QString name = ui->bookname->text();
    QString author = ui->author->text();
    QString press = ui->press->text();
    QString date = ui->date->text();
    
    // 清空输入框
    ui->author->clear();
    ui->bookid->clear();
    ui->bookname->clear();
    ui->press->clear();
    ui->date->clear();
    
    // 检查书籍编号是否冲突
    QSqlQuery checkQuery;
    checkQuery.prepare("SELECT * FROM book WHERE id=?");
    checkQuery.bindValue(0, bookId);
    checkQuery.exec();
    
    if (checkQuery.first()) {//有结果，说明该编号的书已存在，无需添加
        QMessageBox::critical(this, "错误", "失败,编号冲突！");
        return;
    }
    
    // 插入书籍数据到数据库
    QSqlQuery insertQuery;
    insertQuery.prepare("INSERT INTO book(id, name, author, publ, date, status, time) VALUES(?, ?, ?, ?, ?, ?, ?)");
    insertQuery.bindValue(0, bookId);    // 书籍编号
    insertQuery.bindValue(1, name);      // 书籍名称
    insertQuery.bindValue(2, author);    // 作者
    insertQuery.bindValue(3, press);     // 出版社
    insertQuery.bindValue(4, date);      // 出版日期
    insertQuery.bindValue(5, "在馆");    // 书籍状态（默认在馆）
    insertQuery.bindValue(6, 0);         // 借阅次数（默认0）
    
    // 执行插入并提示结果
    if (insertQuery.exec()) {
        QMessageBox::information(this, "成功", "添加成功");
    } else {
        qDebug() << insertQuery.lastError();
        QMessageBox::critical(this, "错误", "失败,添加失败！");
    }
}

/**
 * @brief Stack::on_mend_clicked - 书籍修补按钮点击事件
 * @details 验证输入，检查书籍状态，执行修补状态切换
 */
void Stack::on_mend_clicked()
{
    // 检查书籍编号是否输入
    if (ui->bookid->text().isEmpty()) {
        QMessageBox::warning(this, "提示", "请将信息填完整！");
        return;
    }
    
    int id = ui->bookid->text().toInt();
    ui->bookid->clear();
    
    // 查询书籍的借阅记录
    QSqlQuery recordQuery;
    recordQuery.prepare("SELECT * FROM record WHERE id=?");
    recordQuery.bindValue(0, id);
    
    if (!recordQuery.exec()) {
        QMessageBox::critical(this, "错误", "失败,操作失败！");
        return;
    }
    
    if (!recordQuery.last()) {
        QMessageBox::critical(this, "错误", "失败,该书不存在或尚未借出！");
        return;
    }
    
    // 检查书籍是否已归还
    if (recordQuery.value("status").toString() != "已还") {
        QMessageBox::critical(this, "错误", "失败,该书未还！");
        return;
    }
    
    // 查询书籍当前状态
    QSqlQuery bookQuery;
    bookQuery.prepare("SELECT * FROM book WHERE id=?");
    bookQuery.bindValue(0, id);
    bookQuery.exec();
    
    if (!bookQuery.first()) {
        QMessageBox::critical(this, "错误", "失败,该书不存在！");
        return;
    }
    
    // 切换书籍修补状态
    QSqlQuery updateQuery;
    //QSqlQuery的value()方法返回的是QVariant，可以存整数、小数等多种类型，要用toString()转换为字符串形式
    if (bookQuery.value("status").toString() == "修补") {
        // 修补完成，恢复为在馆
        updateQuery.prepare("UPDATE book SET status=? WHERE id=?");
        updateQuery.bindValue(0, "在馆");
    } else {
        // 标记为修补中
        updateQuery.prepare("UPDATE book SET status=? WHERE id=?");
        updateQuery.bindValue(0, "修补");
    }
    updateQuery.bindValue(1, id);
    
    // 执行状态更新并提示结果
    if (updateQuery.exec()) {
        QMessageBox::information(this, "成功", "操作成功");
    } else {
        QMessageBox::critical(this, "错误", "失败,操作失败！");
    }
}

/**
 * @brief Stack::on_out_clicked - 书籍淘汰按钮点击事件
 * @details 验证输入，检查书籍状态，执行淘汰操作
 */
void Stack::on_out_clicked()
{
    // 检查书籍编号是否输入
    if (ui->bookid->text().isEmpty()) {
        QMessageBox::warning(this, "提示", "请将信息填完整！");
        return;
    }
    
    int id = ui->bookid->text().toInt();
    ui->bookid->clear();
    
    // 查询书籍的借阅记录
    QSqlQuery recordQuery;
    recordQuery.prepare("SELECT * FROM record WHERE id=?");
    recordQuery.bindValue(0, id);
    
    if (!recordQuery.exec()) {
        QMessageBox::critical(this, "错误", "失败,操作失败！");
        return;
    }
    
    if (!recordQuery.last()) {
        QMessageBox::critical(this, "错误", "失败,该书不存在或尚未借出！");
        return;
    }
    
    // 检查书籍是否已归还
    if (recordQuery.value("status").toString() != "已还") {
        QMessageBox::critical(this, "错误", "失败,该书未还！");
        return;
    }
    
    // 标记书籍为淘汰状态
    QSqlQuery updateQuery;
    updateQuery.prepare("UPDATE book SET status=? WHERE id=?");
    updateQuery.bindValue(0, "淘汰");
    updateQuery.bindValue(1, id);
    
    // 执行更新并提示结果
    if (updateQuery.exec()) {
        QMessageBox::information(this, "成功", "操作成功");
    } else {
        QMessageBox::critical(this, "错误", "失败,操作失败！");
    }
}
