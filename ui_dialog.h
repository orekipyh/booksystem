/********************************************************************************
** Form generated from reading UI file 'dialog.ui'
**
** Created by: Qt User Interface Compiler version 6.5.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DIALOG_H
#define UI_DIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>

QT_BEGIN_NAMESPACE

class Ui_Dialog
{
public:
    QGridLayout *gridLayout;
    QLabel *label;
    QLineEdit *user;
    QLabel *label_2;
    QLineEdit *pwd;
    QPushButton *log;
    QSpacerItem *horizontalSpacer;
    QPushButton *exit;

    void setupUi(QDialog *Dialog)
    {
        if (Dialog->objectName().isEmpty())
            Dialog->setObjectName("Dialog");
        Dialog->resize(286, 313);
        Dialog->setStyleSheet(QString::fromUtf8("#Dialog{border-image: url(:/new/prefix1/bai.jpg);}\n"
"\n"
"\n"
"\n"
""));
        gridLayout = new QGridLayout(Dialog);
        gridLayout->setObjectName("gridLayout");
        label = new QLabel(Dialog);
        label->setObjectName("label");
        label->setStyleSheet(QString::fromUtf8("\n"
"font: 14pt \"\346\245\267\344\275\223\";"));

        gridLayout->addWidget(label, 0, 0, 1, 1);

        user = new QLineEdit(Dialog);
        user->setObjectName("user");
        user->setMinimumSize(QSize(101, 31));
        user->setStyleSheet(QString::fromUtf8("font: 14pt \"\346\245\267\344\275\223\";"));

        gridLayout->addWidget(user, 0, 1, 1, 3);

        label_2 = new QLabel(Dialog);
        label_2->setObjectName("label_2");
        label_2->setStyleSheet(QString::fromUtf8("\n"
"font: 14pt \"\346\245\267\344\275\223\";"));

        gridLayout->addWidget(label_2, 1, 0, 1, 1);

        pwd = new QLineEdit(Dialog);
        pwd->setObjectName("pwd");
        pwd->setMinimumSize(QSize(101, 31));
        pwd->setStyleSheet(QString::fromUtf8("font: 11pt \"\346\245\267\344\275\223\";"));

        gridLayout->addWidget(pwd, 1, 1, 1, 3);

        log = new QPushButton(Dialog);
        log->setObjectName("log");
        log->setMinimumSize(QSize(80, 31));
        log->setStyleSheet(QString::fromUtf8("\n"
"font: 15pt \"\346\245\267\344\275\223\";"));

        gridLayout->addWidget(log, 2, 0, 1, 2);

        horizontalSpacer = new QSpacerItem(103, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout->addItem(horizontalSpacer, 2, 2, 1, 1);

        exit = new QPushButton(Dialog);
        exit->setObjectName("exit");
        exit->setMinimumSize(QSize(80, 31));
        exit->setStyleSheet(QString::fromUtf8("\n"
"font: 15pt \"\346\245\267\344\275\223\";"));

        gridLayout->addWidget(exit, 2, 3, 1, 1);


        retranslateUi(Dialog);

        QMetaObject::connectSlotsByName(Dialog);
    } // setupUi

    void retranslateUi(QDialog *Dialog)
    {
        Dialog->setWindowTitle(QCoreApplication::translate("Dialog", "Dialog", nullptr));
        label->setText(QCoreApplication::translate("Dialog", "\347\224\250\346\210\267\345\220\215:", nullptr));
        label_2->setText(QCoreApplication::translate("Dialog", "\345\257\206\347\240\201:", nullptr));
        log->setText(QCoreApplication::translate("Dialog", "\347\231\273\345\275\225", nullptr));
        exit->setText(QCoreApplication::translate("Dialog", "\351\200\200\345\207\272", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Dialog: public Ui_Dialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DIALOG_H
