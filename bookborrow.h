#ifndef BOOKBORROW_H
#define BOOKBORROW_H
#include <QDialog>          // 对话框基类头文件
#include <QTimer>           // 定时器头文件
#include <QSqlError>        // 数据库错误处理头文件
#include <QSqlDatabase>     // 数据库连接头文件
#include <QMessageBox>      // 消息框头文件
#include <QSqlQuery>        // 数据库查询头文件
#include <QTableWidgetItem> // 表格项头文件
#include <QDateTime>        // 日期时间头文件
#include <QDebug>           // 调试输出头文件
#include "ui_bookborrow.h"


// Qt自动生成的UI命名空间
namespace Ui {
class Bookborrow;
}

// 借书还书对话框类，继承QDialog，实现借书、还书、借阅查询功能
class Bookborrow : public QDialog
{
    Q_OBJECT // Qt信号槽必需宏

public:
    // 构造函数，parent为父窗口，默认空
    explicit Bookborrow(QWidget *parent = 0);
    ~Bookborrow(); // 析构函数
    // 初始化系统函数，接收当前用户名、专业、手机号
    void initSystem(QString name,QString major,QString phone);

private:
    Ui::Bookborrow *ui;    // 指向UI界面对象的指针
    QTimer *timer;         // 定时器指针，用于实时更新时间
    QString userName;      // 当前登录用户名
    QString majorr;        // 当前登录用户专业
    QString phonee;        // 当前登录用户手机号

public slots:
    void doTimeUpdate();               // 实时显示更新时间槽函数
    void doBorrowInfo();               // 切换到借书界面槽函数
    void doBackInfo();                 // 切换到还书界面槽函数
    void doQueryInfo();                // 切换到借阅查询界面槽函数
    void doSearchButton();             // 图书搜索槽函数（回车/点击均触发）
    void doBorrowButton();             // 借书确认按钮槽函数
    void doShowSearchResult(QString queryStr); // 显示图书搜索结果槽函数
    void doShowBorrowArea();           // 选择搜索结果，填充借书区域信息槽函数
    void doShowBackResult();           // 加载当前用户未还图书，显示还书列表槽函数
    void doShowBackAera();             // 选择还书列表，填充还书区域信息槽函数
    void doBackButton();               // 还书确认按钮槽函数
    void doShowQueryResult();          // 显示当前用户所有借阅记录槽函数
};

#endif // BOOKBORROW_H
