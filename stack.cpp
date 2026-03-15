#include "stack.h"
#include "ui_stack.h"
#include "mainwindow.h"
#include <QDebug>
#include <QMessageBox>
#include <QSqlQuery>

// 书库管理对话框构造函数
Stack::Stack(QWidget *parent) :
    QDialog(parent),
    ui(new Ui::Stack)
{
    ui->setupUi(this);          // 初始化UI界面
    setWindowTitle("书库管理"); // 设置窗口标题
    this->resize(QSize(420, 440)); // 设置窗口大小
}

// 析构函数，释放UI指针
Stack::~Stack()
{
    delete ui;
}

// 初始化系统，设置当前登录用户名并显示到界面
void Stack::initSystem(QString name)
{
    userName = name;
    ui->userlabel->setText(userName);
}

// 【添加书籍】按钮点击事件
void Stack::on_add_clicked()
{
    QString name, au, pr, da; // 书籍名称、作者、出版社、出版日期
    int bookId;               // 书籍编号

    // 1. 检查输入是否完整
    if (ui->bookid->text().isEmpty() || ui->bookname->text().isEmpty() ||
        ui->author->text().isEmpty() || ui->press->text().isEmpty() ||
        ui->date->text().isEmpty()) {
        QMessageBox::warning(this, "Failed", "请将信息填完整！");
    } else {
        // 2. 获取输入的书籍信息
        bookId = ui->bookid->text().toInt();
        name = ui->bookname->text();
        au = ui->author->text();
        pr = ui->press->text();
        da = ui->date->text();

        // 3. 清空输入框
        ui->author->clear();
        ui->bookid->clear();
        ui->bookname->clear();
        ui->press->clear();
        ui->date->clear();

        QSqlQuery query, query1;
        // 4. 检查书籍编号是否冲突
        query1.prepare("select * from book where id=?");
        query1.bindValue(0, bookId);
        query1.exec();

        if (query1.first()) { // 编号已存在,将 QSqlQuery 的结果集指针移动到第一条记录（不理解），并返回是否成功（即是否有数据）
            QMessageBox::critical(this, "Error", "失败,编号冲突！");
        } else {
            // 5. 插入书籍数据到数据库
            query.prepare("insert into book(id,name,author,publ,date,status,time) values(?,?,?,?,?,?,?) ");
            query.bindValue(0, bookId);    // 书籍编号
            query.bindValue(1, name);      // 书籍名称
            query.bindValue(2, au);        // 作者
            query.bindValue(3, pr);        // 出版社
            query.bindValue(4, da);        // 出版日期
            query.bindValue(5, "在馆");    // 书籍状态（默认在馆）
            query.bindValue(6, 0);         // 借阅次数（默认0）

            // 6. 执行插入并提示结果
            if (query.exec()) {
                QMessageBox::information(this, "Success", "添加成功");
            } else {
                qDebug() << query.lastError(); // 打印错误信息（调试用）
                QMessageBox::critical(this, "Error", "失败,添加失败！");
            }
        }
    }
}

// 【书籍修补】按钮点击事件
void Stack::on_mend_clicked()
{
    int id; // 要修补的书籍编号

    // 1. 检查书籍编号是否输入
    if (ui->bookid->text().isEmpty()) {
        QMessageBox::warning(this, "Failed", "请将信息填完整！");
    } else {
        id = ui->bookid->text().toInt(); // 获取书籍编号
        ui->bookid->clear();             // 清空输入框

        QSqlQuery query, query1, query2;
        // 2. 查询书籍的借阅记录
        query.prepare("select * from record where id=?");
        query.bindValue(0, id);

        if (query.exec()) { // 查询成功
            if (query.last()) { // 将表指针移到最后一行，如果位空则不存在借阅，若有值则存在借阅记录
                // 3. 检查书籍是否已归还
                if (query.value("status").toString() == "已还") {
                    // 4. 查询书籍当前状态
                    query2.prepare("select * from book where id=? ");
                    query2.bindValue(0, id);
                    query2.exec(); // 执行查询（原代码遗漏exec()，补充）

                    // 5. 切换书籍修补状态
                    if (query2.value("status").toString() == "修补") {
                        // 修补完成，恢复为在馆
                        query1.prepare("update book set status=? where id=?");
                        query1.bindValue(0, "在馆");
                        query1.bindValue(1, id);
                    } else {
                        // 标记为修补中
                        query1.prepare("update book set status=? where id=?");
                        query1.bindValue(0, "修补");
                        query1.bindValue(1, id);
                    }

                    // 6. 执行状态更新并提示结果
                    if (query1.exec()) {
                        QMessageBox::information(this, "Success", "操作成功");
                    }
                } else { // 书籍未归还
                    QMessageBox::critical(this, "Error", "失败,该书未还！");
                }
            } else { // 无借阅记录/书籍不存在
                QMessageBox::critical(this, "Error", "失败,该书不存在或尚未借出！");
            }
        } else { // 查询失败
            QMessageBox::critical(this, "Error", "失败,操作失败！");
        }
    }
}

// 【书籍淘汰】按钮点击事件
void Stack::on_out_clicked()
{
    int id; // 要淘汰的书籍编号

    // 1. 检查书籍编号是否输入
    if (ui->bookid->text().isEmpty()) {
        QMessageBox::warning(this, "Failed", "请将信息填完整！");
    } else {
        id = ui->bookid->text().toInt(); // 获取书籍编号
        ui->bookid->clear();             // 清空输入框

        QSqlQuery query, query1;
        // 2. 查询书籍的借阅记录
        query.prepare("select * from record where id=?");
        query.bindValue(0, id);

        if (query.exec()) { // 查询成功
            if (query.last()) { // 存在借阅记录
                // 3. 检查书籍是否已归还
                if (query.value("status").toString() == "已还") {
                    // 4. 标记书籍为淘汰状态
                    query1.prepare("update book set status=? where id=?");
                    query1.bindValue(0, "淘汰");
                    query1.bindValue(1, id);

                    // 5. 执行更新并提示结果
                    if (query1.exec()) {
                        QMessageBox::information(this, "Success", "操作成功");
                    }
                } else { // 书籍未归还
                    QMessageBox::critical(this, "Error", "失败,该书未还！");
                }
            } else { // 无借阅记录/书籍不存在
                QMessageBox::critical(this, "Error", "失败,该书不存在或尚未借出！");
            }
        } else { // 查询失败
            QMessageBox::critical(this, "Error", "失败,操作失败！");
        }
    }
}
