#ifndef BOOKBORROW_H
#define BOOKBORROW_H

#include <QDialog>
#include <QTimer>
#include <QSqlError>
#include <QSqlDatabase>
#include <QMessageBox>
#include <QSqlQuery>
#include <QTableWidgetItem>
#include <QDateTime>
#include <QDebug>
#include "ui_bookborrow.h"

namespace Ui {
class Bookborrow;
}

/**
 * @brief Bookborrow - 借书还书对话框类
 * @details 实现借书、还书、借阅查询功能
 */
class Bookborrow : public QDialog
{
    Q_OBJECT

public:
    /**
     * @brief 构造函数
     * @param parent 父窗口指针
     */
    explicit Bookborrow(QWidget *parent = nullptr);
    
    /**
     * @brief 析构函数
     */
    ~Bookborrow();
    
    /**
     * @brief initSystem - 初始化系统函数
     * @param name 当前用户名
     * @param major 当前用户专业
     * @param phone 当前用户手机号
     */
    void initSystem(QString name, QString major, QString phone);

private:
    Ui::Bookborrow *ui;    // UI界面对象指针
    QTimer *timer;         // 定时器指针，用于实时更新时间
    QString userName;      // 当前登录用户名
    QString majorr;        // 当前登录用户专业
    QString phonee;        // 当前登录用户手机号

public slots:
    /**
     * @brief doTimeUpdate - 实时显示更新时间槽函数
     */
    void doTimeUpdate();
    
    /**
     * @brief doBorrowInfo - 切换到借书界面槽函数
     */
    void doBorrowInfo();
    
    /**
     * @brief doBackInfo - 切换到还书界面槽函数
     */
    void doBackInfo();
    
    /**
     * @brief doQueryInfo - 切换到借阅查询界面槽函数
     */
    void doQueryInfo();
    
    /**
     * @brief doSearchButton - 图书搜索槽函数
     */
    void doSearchButton();
    
    /**
     * @brief doBorrowButton - 借书确认按钮槽函数
     */
    void doBorrowButton();
    
    /**
     * @brief doShowSearchResult - 显示图书搜索结果槽函数
     * @param queryStr SQL查询语句
     */
    void doShowSearchResult(QString queryStr);
    
    /**
     * @brief doShowBorrowArea - 选择搜索结果，填充借书区域信息槽函数
     */
    void doShowBorrowArea();
    
    /**
     * @brief doShowBackResult - 加载当前用户未还图书，显示还书列表槽函数
     * @param showWarning 是否显示未找到书籍的警告，默认为true
     */
    void doShowBackResult(bool showWarning = true);
    
    /**
     * @brief doShowBackAera - 选择还书列表，填充还书区域信息槽函数
     */
    void doShowBackAera();
    
    /**
     * @brief doBackButton - 还书确认按钮槽函数
     */
    void doBackButton();
    
    /**
     * @brief doShowQueryResult - 显示当前用户所有借阅记录槽函数
     */
    void doShowQueryResult();
};

#endif // BOOKBORROW_H
