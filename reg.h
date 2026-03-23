#ifndef REG_H
#define REG_H

#include <QDialog>
#include <QString>
#include <QSqlTableModel>
#include <QtSql>
#include <QMessageBox>
#include <QSqlQuery>

namespace Ui {
class Reg;
}

/**
 * @brief Reg - 用户注册对话框类
 * @details 实现用户注册功能
 */
class Reg : public QDialog
{
    Q_OBJECT

public:
    /**
     * @brief 构造函数
     * @param parent 父窗口指针
     */
    explicit Reg(QWidget *parent = nullptr);
    
    /**
     * @brief 析构函数
     */
    ~Reg();

private slots:
    /**
     * @brief on_submitButton_clicked - 提交注册按钮点击事件处理
     */
    void on_submitButton_clicked();

    /**
     * @brief on_resetButton_clicked - 重置按钮点击事件处理
     */
    void on_resetButton_clicked();

private:
    Ui::Reg *ui;    // UI界面对象指针
    QString name;   // 用户名
    QString pwd;    // 密码
    QString repwd;  // 确认密码
    QString phone;  // 手机号
    QString major;  // 专业

signals:
    /**
     * @brief success - 注册成功信号
     */
    void success();
};

#endif // REG_H
