#ifndef MAINWINDOW_H
#define MAINWINDOW_H
#include <QMainWindow>      // 主窗口基类头文件
#include <QListWidget>      // 列表部件头文件（本文件暂未实际使用）
#include <QtSql>            // 数据库综合头文件
#include <QMessageBox>      // 消息框头文件
#include <QDateTime>        // 日期时间头文件
#include <QTimer>           // 定时器头文件
#include "dialog.h"         // 登录对话框头文件

// Qt自动生成的UI命名空间
namespace Ui {
class MainWindow;
}

// 主窗口类，继承QMainWindow，程序核心界面，实现功能入口、数据展示
class MainWindow : public QMainWindow
{
    Q_OBJECT // Qt信号槽必需宏

public:
    // 构造函数，parent为父窗口，默认空
    explicit MainWindow(QWidget *parent = 0);
    ~MainWindow(); // 析构函数
    // 系统初始化函数，接收登录用户在数据库的行索引
    void initSystem(int index);
    // 获取用户索引的成员函数，返回当前登录用户索引
    int reIndex(){
        return index;
    }

private:
    Ui::MainWindow *ui;    // 指向UI界面对象的指针
    int index;             // 当前登录用户在user表的行索引
    QSqlTableModel *model; // 数据库表模型指针，用于操作各数据表
    QString username;      // 当前登录用户名
    QString major;         // 当前登录用户专业
    QString phone;         // 当前登录用户手机号
    QTimer *timer;         // 定时器指针，用于实时更新时间

public slots:
    void doLogOut();       // 注销功能槽函数
    void doTimeUpdate();   // 时间更新槽函数
    void doBookBorrow();   // 打开借书对话框槽函数

private slots:
    void on_his_clicked();         // 历史借阅统计按钮点击槽函数
    void on_stackbutton_clicked(); // 书库管理按钮点击槽函数
    void on_userbutton_clicked();  // 用户管理按钮点击槽函数
};

#endif // MAINWINDOW_H
