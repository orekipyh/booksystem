#ifndef USERM_H
#define USERM_H
#include <QDialog>          // 对话框基类头文件
#include <QString>          // 字符串头文件
#include <QSqlTableModel>   // 数据库表模型头文件
#include <QtSql>            // 数据库综合头文件
#include <QMessageBox>      // 消息框头文件
#include <QSqlQuery>        // 数据库查询头文件

// Qt自动生成的UI命名空间
namespace Ui {
class UserM;
}

// 用户管理对话框类，继承QDialog，仅管理员可用，实现用户的增删改功能
class UserM : public QDialog
{
    Q_OBJECT // Qt信号槽必需宏

public:
    // 构造函数，parent为父窗口，默认空
    explicit UserM(QWidget *parent = 0);
    ~UserM(); // 析构函数
    // 初始化系统函数，接收管理员用户名
    void initSystem(QString nam);

private slots:
    void on_submitButton_clicked(); // 添加用户按钮点击槽函数
    void on_deleteButton_clicked(); // 删除用户按钮点击槽函数
    void on_updateButton_clicked(); // 修改用户信息按钮点击槽函数

private:
    Ui::UserM *ui;    // 指向UI界面对象的指针
    QString name;     // 管理员用户名/要操作的用户名
    QString pwd;      // 用户密码
    QString repwd;    // 确认密码（仅添加时使用）
    QString phone;    // 用户手机号
    QString major;    // 用户专业
};

#endif // USERM_H
