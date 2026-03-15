#ifndef STACK_H
#define STACK_H

// 引入Qt对话框头文件
#include <QDialog>

// Qt的UI命名空间，用于关联UI文件
namespace Ui {
class Stack;
}

// 书库管理对话框类，继承自QDialog
class Stack : public QDialog
{
    Q_OBJECT  // Qt的信号与槽机制宏

public:
    // 构造函数，parent为父窗口指针，默认空
    explicit Stack(QWidget *parent = 0);
    // 析构函数
    ~Stack();
    // 初始化系统，设置当前登录用户名
    void initSystem(QString name);

private slots:
    // 【添加书籍】按钮点击事件槽函数
    void on_add_clicked();
    // 【书籍修补】按钮点击事件槽函数
    void on_mend_clicked();
    // 【书籍淘汰】按钮点击事件槽函数
    void on_out_clicked();

private:
    Ui::Stack *ui;          // UI界面指针，关联书库管理的UI控件
    QString userName;       // 当前登录的用户名
};

#endif // STACK_H
