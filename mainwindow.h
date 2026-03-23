#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QtSql>
#include <QMessageBox>
#include <QDateTime>
#include <QTimer>
#include "dialog.h"

namespace Ui {
class MainWindow;
}

/**
 * @brief MainWindow - 主窗口类
 * @details 程序核心界面，实现功能入口和数据展示，输入信息登录后就是这个界面。
 * 功能入口：注销、借书页面入口、图书管理页面入口、用户管理页面入口、借阅历史管理页面入口
 * 页面自带的功能：显示并更新时间
 */
class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    /**
     * @brief 构造函数
     * @param parent 父窗口指针
     */
    explicit MainWindow(QWidget *parent = nullptr);
    
    /**
     * @brief 析构函数
     */
    ~MainWindow();
    
    /**
     * @brief initSystem - 系统初始化函数
     * @param index 登录用户在数据库的行索引
     * @details 初始化界面和用户数据
     */
    void initSystem(int index);
    
    /**
     * @brief reIndex - 获取用户索引
     * @return 当前登录用户索引
     */
    int reIndex();

private:
    Ui::MainWindow *ui;    // UI界面对象指针
    int index;             // 当前登录用户在user表的行索引
    QSqlTableModel *model; // 数据库表模型指针
    QString username;      // 当前登录用户名
    QString major;         // 当前登录用户专业
    QString phone;         // 当前登录用户手机号
    QTimer *timer;         // 定时器指针，用于实时更新时间

public slots:
    /**
     * @brief doLogOut - 注销功能槽函数
     */
    void doLogOut();
    
    /**
     * @brief doTimeUpdate - 时间更新槽函数
     */
    void doTimeUpdate();
    
    /**
     * @brief doBookBorrow - 打开借书对话框槽函数
     * 这里使用手动连接而不是自动连接，一是函数名可以更好地描述功能，二是on_控件名_信号名这种形式，一旦控件名改了，
     * 那这个on_开头的函数名也要跟着改，比较麻烦。所以on_开头的适合用在一些小模块，功能简单，无需过多维护的场景
     */
    void doBookBorrow();

private slots:
    /**
     * @brief on_his_clicked - 历史借阅统计按钮点击槽函数
     */
    void on_his_clicked();
    
    /**
     * @brief on_stackbutton_clicked - 书库管理按钮点击槽函数
     */
    void on_stackbutton_clicked();
    
    /**
     * @brief on_userbutton_clicked - 用户管理按钮点击槽函数
     */
    void on_userbutton_clicked();
};

#endif // MAINWINDOW_H
