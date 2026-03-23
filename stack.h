#ifndef STACK_H
#define STACK_H

#include <QDialog>

namespace Ui {
class Stack;
}

/**
 * @brief Stack - 书库管理对话框类
 * @details 实现书籍的添加、修补和淘汰功能。只有管理员才能使用
 */
class Stack : public QDialog
{
    Q_OBJECT

public:
    /**
     * @brief 构造函数
     * @param parent 父窗口指针
     */
    explicit Stack(QWidget *parent = nullptr);
    
    /**
     * @brief 析构函数
     */
    ~Stack();
    
    /**
     * @brief initSystem - 初始化系统
     * @param name 当前登录用户名
     * @details 设置当前登录用户名并显示到界面
     */
    void initSystem(QString name);

private slots:
    /**
     * @brief on_add_clicked - 添加书籍按钮点击事件
     * @details 处理书籍添加逻辑
     */
    void on_add_clicked();
    
    /**
     * @brief on_mend_clicked - 书籍修补按钮点击事件
     * @details 处理书籍修补状态切换
     */
    void on_mend_clicked();
    
    /**
     * @brief on_out_clicked - 书籍淘汰按钮点击事件
     * @details 处理书籍淘汰逻辑
     */
    void on_out_clicked();

private:
    Ui::Stack *ui;          // UI界面对象指针
    QString userName;       // 当前登录的用户名
};

#endif // STACK_H
