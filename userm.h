#ifndef USERM_H
#define USERM_H

#include <QDialog>
#include <QString>
#include <QSqlTableModel>
#include <QtSql>
#include <QMessageBox>
#include <QSqlQuery>

namespace Ui {
class UserM;
}

/**
 * @brief UserM - 用户管理对话框类
 * @details 仅管理员可用，实现用户的增删改功能
 */
class UserM : public QDialog
{
    Q_OBJECT

public:
    /**
     * @brief 构造函数
     * @param parent 父窗口指针
     */
    explicit UserM(QWidget *parent = nullptr);
    
    /**
     * @brief 析构函数
     */
    ~UserM();
    
    /**
     * @brief initSystem - 初始化系统
     * @param nam 管理员用户名
     * @details 设置当前显示的管理员用户名
     */
    void initSystem(QString nam);

private slots:
    /**
     * @brief on_submitButton_clicked - 添加用户按钮点击事件
     * @details 处理新增用户逻辑
     */
    void on_submitButton_clicked();
    
    /**
     * @brief on_deleteButton_clicked - 删除用户按钮点击事件
     * @details 处理删除用户逻辑
     */
    void on_deleteButton_clicked();
    
    /**
     * @brief on_updateButton_clicked - 修改用户信息按钮点击事件
     * @details 处理更新用户信息逻辑
     */
    void on_updateButton_clicked();

private:
    Ui::UserM *ui;    // UI界面对象指针
    QString name;     // 管理员用户名/要操作的用户名
    QString pwd;      // 用户密码
    QString repwd;    // 确认密码（仅添加时使用）
    QString phone;    // 用户手机号
    QString major;    // 用户专业
};

#endif // USERM_H
