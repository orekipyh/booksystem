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

class Reg : public QDialog
{
    Q_OBJECT

public:
    explicit Reg(QWidget *parent = 0);
    ~Reg();

private slots:
    void on_submitButton_clicked();

    void on_resetButton_clicked();

private:
    Ui::Reg *ui;
    QString name;
    QString pwd;
    QString repwd;
    QString phone;
    QString major;
signals:
    void success();


};

#endif // REG_H
