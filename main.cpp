#include "mainwindow.h"
#include <QApplication>
#include "dialog.h"
#include"connection.h"

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    if(!createConnection())
        return -1;
    Dialog l;
    MainWindow w;
    if(l.exec()==Dialog::Accepted)
    {
        w.show();
        w.initSystem(l.reIndex());
        return a.exec();
    }
    else
        return -1;
}
