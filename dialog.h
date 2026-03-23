#ifndef DIALOG_H
#define DIALOG_H

#include <QDialog>
#include <QString>
#include <QtSql>
#include <QMessageBox>
#include "reg.h"

//在Ui命名空间下存在一个Dialog类。即.ui文件内有一个Dialog类，这样就不用包含ui_dialog.h类，减少编译时间
namespace Ui {
class Dialog;
}

/**
 * @brief Dialog - 登录对话框类
 * @details 用于实现用户登录功能，验证用户名和密码
 */
class Dialog : public QDialog
{
    Q_OBJECT//必须加这个才能使用Qt特性(信号，槽等)

public:
    /**
     * @brief 构造函数
     * @param parent 父窗口指针
     */
    explicit Dialog(QWidget *parent = nullptr);//explicit防止编译器隐式转换QWidget为Dialog，带来一些错误
    
    /**
     * @brief 析构函数
     */
    ~Dialog();

    /**
     * @brief reIndex - 获取登录用户的索引
     * @return 用户在数据库中的索引
     */
    int reIndex();

private slots:
    /**
     * @brief on_log_clicked - 登录按钮点击事件处理
     */
    void on_log_clicked();

private:
    Ui::Dialog *ui;          // UI界面对象指针
    QString user;            // 用户名
    QString pwd;             // 密码
    QSqlTableModel *model;   // 用户表模型，负责界面和数据库之间的交互
    int index;               // 用户索引
};

#endif // DIALOG_H
