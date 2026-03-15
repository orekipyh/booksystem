#include "reg.h"
#include "ui_reg.h"

Reg::Reg(QWidget *parent) :
    QDialog(parent),
    ui(new Ui::Reg)
{
    ui->setupUi(this);
    setWindowTitle("普通用户注册");
    connect(ui->quitButton,SIGNAL(clicked(bool)),this,SLOT(close()));

}

Reg::~Reg()
{
    delete ui;
}

void Reg::on_submitButton_clicked()
{
    //查重
    QSqlQuery query,query1;
    query.exec("create table if not EXISTS user(\
               id INT PRIMARY KEY AUTO_INCREMENT,\
               name VARCHAR(20) NOT NULL,\
               passwd VARCHAR(20) NOT NULL,\
               phone VARCHAR(11))");
    query.prepare("select * from user where name=?");
    query.addBindValue(ui->nameEdit->text());
    query.exec();
    if(query.size()>0){
        QMessageBox::warning(this,"Failed","用户已存在，请重新输入！");
        ui->nameEdit->clear();
        ui->nameEdit->setFocus();
    }else if(ui->nameEdit->text().isEmpty()){
        QMessageBox::warning(this,"Error","用户名不能为空！");
        ui->nameEdit->setFocus();
    }else if(ui->nameEdit->text().size()>20){
        QMessageBox::warning(this,"Error","用户名不能超过20个字符！");
        ui->nameEdit->setFocus();
    }else if(ui->passwdEdit->text().isEmpty()){
        QMessageBox::warning(this,"Wrong","密码不能为空！");
        ui->repasswdEdit->clear();
        ui->passwdEdit->setFocus();
    }else if(ui->passwdEdit->text().size()>20){
        QMessageBox::warning(this,"Wrong","密码不能超过20个字符！");
        ui->repasswdEdit->clear();
        ui->passwdEdit->setFocus();
    }else if(ui->passwdEdit->text()!=ui->repasswdEdit->text()){
        QMessageBox::warning(this,"Wrong","密码不一致，请重新输入！");
        ui->passwdEdit->clear();
        ui->repasswdEdit->clear();
        ui->passwdEdit->setFocus();
    }else if(ui->phoneEdit->text().size()>11){
        QMessageBox::warning(this,"Wrong","手机号不能超过11个字符！");
        ui->phoneEdit->setFocus();


    }else{
        name=ui->nameEdit->text();

        pwd=ui->passwdEdit->text();

        phone=ui->phoneEdit->text();
        major=ui->majorEdit->text();
        query1.prepare("insert into user(name,passward,\
                       phone,major) \
                        values(?,?,?,?)");
        query1.bindValue(0,name);
        query1.bindValue(1,pwd);
        query1.bindValue(2,phone);
        query1.bindValue(3,major);


        if(!query1.exec()){
            QMessageBox::warning(this,"Failed","注册失败！");
        }else{

            QMessageBox::information(this,"Success","注册成功");
            this->hide();
            emit success();


        }
    }
}

void Reg::on_resetButton_clicked()
{
    ui->nameEdit->clear();
    ui->passwdEdit->clear();

    ui->repasswdEdit->clear();

    ui->phoneEdit->clear();

//    qDebug()<<gender;
}

