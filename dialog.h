#ifndef DIALOG_H  // 头文件保护宏，防止重复包含Dialog类定义
#define DIALOG_H

// 引入Qt对话框相关头文件：Dialog类的基类
#include <QDialog>
// 引入Qt字符串类头文件：用于处理用户名、密码等字符串
#include <QString>
// 引入Qt数据库相关头文件：用于数据库查询（登录验证）
#include <QtSql>
// 引入Qt消息框头文件：用于弹出登录成功/失败提示
#include <QMessageBox>
// 引入自定义的reg.h头文件：关联注册功能（如点击注册按钮跳转注册窗口）
#include"reg.h"

// Qt自动生成的UI命名空间，对应dialog.ui文件的界面元素
namespace Ui {
class Dialog;  // 声明Dialog类的UI对象，由uic工具生成
}

// 登录对话框类：继承自QDialog（Qt标准对话框类），用于实现用户登录功能
class Dialog : public QDialog
{
    Q_OBJECT  // Qt的信号与槽机制必须的宏，启用对象间通信功能

public:
    // 构造函数：创建登录对话框实例
    // parent = 0 表示该对话框无父窗口（顶级窗口）
    explicit Dialog(QWidget *parent = 0);
    // 析构函数：释放UI对象等资源
    ~Dialog();

    // 成员函数：用于获取/重置索引（推测是用户表查询的索引，辅助登录验证）
    int reIndex();

private slots:
    // 槽函数：对应登录按钮（log）的点击事件
    // 点击登录按钮时会触发该函数，执行用户名密码验证逻辑
    void on_log_clicked();

private:
    Ui::Dialog *ui;          // 指向UI界面对象的指针，用于访问dialog.ui中的控件（如用户名输入框、密码输入框）
    QString user;            // 存储用户输入的用户名
    QString pwd;             // 存储用户输入的密码
    QSqlTableModel *model;   // 数据库表模型指针：用于操作数据库中的用户表（查询用户信息）
    int index;               // 索引变量：推测用于存储查询到的用户记录行号，辅助验证
};

#endif // DIALOG_H  // 头文件保护宏结束
