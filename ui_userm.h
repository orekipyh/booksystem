/********************************************************************************
** Form generated from reading UI file 'userm.ui'
**
** Created by: Qt User Interface Compiler version 6.5.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_USERM_H
#define UI_USERM_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QFormLayout>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_UserM
{
public:
    QGridLayout *gridLayout_2;
    QLabel *label_7;
    QFormLayout *formLayout;
    QLabel *label_6;
    QLabel *man;
    QLabel *label;
    QLineEdit *nameEdit;
    QLabel *label_3;
    QLineEdit *passwdEdit;
    QLabel *label_4;
    QLineEdit *repasswdEdit;
    QLabel *label_5;
    QLineEdit *phoneEdit;
    QLabel *label_2;
    QLineEdit *majorEdit;
    QGridLayout *gridLayout;
    QPushButton *submitButton;
    QPushButton *deleteButton;
    QPushButton *updateButton;

    void setupUi(QDialog *UserM)
    {
        if (UserM->objectName().isEmpty())
            UserM->setObjectName("UserM");
        UserM->resize(300, 264);
        UserM->setMinimumSize(QSize(253, 264));
        UserM->setStyleSheet(QString::fromUtf8("#UserM{border-image: url(:/new/prefix1/fen.jpg);}\n"
"\n"
""));
        gridLayout_2 = new QGridLayout(UserM);
        gridLayout_2->setObjectName("gridLayout_2");
        label_7 = new QLabel(UserM);
        label_7->setObjectName("label_7");
        label_7->setStyleSheet(QString::fromUtf8("font: 22pt \"\345\215\216\346\226\207\345\275\251\344\272\221\";"));

        gridLayout_2->addWidget(label_7, 0, 0, 1, 2);

        formLayout = new QFormLayout();
        formLayout->setObjectName("formLayout");
        label_6 = new QLabel(UserM);
        label_6->setObjectName("label_6");
        label_6->setStyleSheet(QString::fromUtf8("font: 11pt \"\346\245\267\344\275\223\";"));

        formLayout->setWidget(0, QFormLayout::LabelRole, label_6);

        man = new QLabel(UserM);
        man->setObjectName("man");
        man->setStyleSheet(QString::fromUtf8("font: 11pt \"\346\245\267\344\275\223\";"));

        formLayout->setWidget(1, QFormLayout::LabelRole, man);


        gridLayout_2->addLayout(formLayout, 0, 2, 1, 1);

        label = new QLabel(UserM);
        label->setObjectName("label");
        label->setStyleSheet(QString::fromUtf8("font: 14pt \"\346\245\267\344\275\223\";"));

        gridLayout_2->addWidget(label, 1, 0, 1, 1);

        nameEdit = new QLineEdit(UserM);
        nameEdit->setObjectName("nameEdit");
        nameEdit->setMinimumSize(QSize(101, 31));

        gridLayout_2->addWidget(nameEdit, 1, 1, 1, 2);

        label_3 = new QLabel(UserM);
        label_3->setObjectName("label_3");
        label_3->setStyleSheet(QString::fromUtf8("font: 14pt \"\346\245\267\344\275\223\";"));

        gridLayout_2->addWidget(label_3, 2, 0, 1, 1);

        passwdEdit = new QLineEdit(UserM);
        passwdEdit->setObjectName("passwdEdit");
        passwdEdit->setMinimumSize(QSize(101, 31));

        gridLayout_2->addWidget(passwdEdit, 2, 1, 1, 2);

        label_4 = new QLabel(UserM);
        label_4->setObjectName("label_4");
        label_4->setStyleSheet(QString::fromUtf8("font: 14pt \"\346\245\267\344\275\223\";"));

        gridLayout_2->addWidget(label_4, 3, 0, 1, 1);

        repasswdEdit = new QLineEdit(UserM);
        repasswdEdit->setObjectName("repasswdEdit");
        repasswdEdit->setMinimumSize(QSize(101, 31));

        gridLayout_2->addWidget(repasswdEdit, 3, 1, 1, 2);

        label_5 = new QLabel(UserM);
        label_5->setObjectName("label_5");
        label_5->setStyleSheet(QString::fromUtf8("font: 14pt \"\346\245\267\344\275\223\";"));

        gridLayout_2->addWidget(label_5, 4, 0, 1, 1);

        phoneEdit = new QLineEdit(UserM);
        phoneEdit->setObjectName("phoneEdit");
        phoneEdit->setMinimumSize(QSize(101, 31));

        gridLayout_2->addWidget(phoneEdit, 4, 1, 1, 2);

        label_2 = new QLabel(UserM);
        label_2->setObjectName("label_2");
        label_2->setStyleSheet(QString::fromUtf8("font: 14pt \"\346\245\267\344\275\223\";"));

        gridLayout_2->addWidget(label_2, 5, 0, 1, 1);

        majorEdit = new QLineEdit(UserM);
        majorEdit->setObjectName("majorEdit");
        majorEdit->setMinimumSize(QSize(101, 31));

        gridLayout_2->addWidget(majorEdit, 5, 1, 1, 2);

        gridLayout = new QGridLayout();
        gridLayout->setObjectName("gridLayout");
        submitButton = new QPushButton(UserM);
        submitButton->setObjectName("submitButton");
        submitButton->setMinimumSize(QSize(80, 31));
        submitButton->setStyleSheet(QString::fromUtf8("font: 15pt \"\346\245\267\344\275\223\";"));

        gridLayout->addWidget(submitButton, 0, 0, 1, 1);

        deleteButton = new QPushButton(UserM);
        deleteButton->setObjectName("deleteButton");
        deleteButton->setMinimumSize(QSize(80, 31));
        deleteButton->setStyleSheet(QString::fromUtf8("font: 15pt \"\346\245\267\344\275\223\";"));

        gridLayout->addWidget(deleteButton, 0, 1, 1, 1);

        updateButton = new QPushButton(UserM);
        updateButton->setObjectName("updateButton");
        updateButton->setMinimumSize(QSize(81, 31));
        updateButton->setStyleSheet(QString::fromUtf8("font: 15pt \"\346\245\267\344\275\223\";"));

        gridLayout->addWidget(updateButton, 0, 2, 1, 1);


        gridLayout_2->addLayout(gridLayout, 6, 0, 1, 3);


        retranslateUi(UserM);

        QMetaObject::connectSlotsByName(UserM);
    } // setupUi

    void retranslateUi(QDialog *UserM)
    {
        UserM->setWindowTitle(QCoreApplication::translate("UserM", "Dialog", nullptr));
        label_7->setText(QCoreApplication::translate("UserM", "\347\224\250\346\210\267\344\277\241\346\201\257\346\233\264\346\226\260\357\274\232", nullptr));
        label_6->setText(QCoreApplication::translate("UserM", "\347\256\241\347\220\206\345\221\230\357\274\232", nullptr));
        man->setText(QCoreApplication::translate("UserM", "s", nullptr));
        label->setText(QCoreApplication::translate("UserM", "\347\224\250\346\210\267\345\220\215\357\274\232", nullptr));
        label_3->setText(QCoreApplication::translate("UserM", "\345\257\206\347\240\201\357\274\232", nullptr));
        label_4->setText(QCoreApplication::translate("UserM", "\347\241\256\350\256\244\345\257\206\347\240\201\357\274\232", nullptr));
        label_5->setText(QCoreApplication::translate("UserM", "\347\224\265\350\257\235\357\274\232", nullptr));
        label_2->setText(QCoreApplication::translate("UserM", "\344\270\223\344\270\232\357\274\232", nullptr));
        submitButton->setText(QCoreApplication::translate("UserM", "\346\263\250\345\206\214\347\224\250\346\210\267", nullptr));
        deleteButton->setText(QCoreApplication::translate("UserM", "\345\210\240\351\231\244\347\224\250\346\210\267", nullptr));
        updateButton->setText(QCoreApplication::translate("UserM", "\344\277\241\346\201\257\346\233\264\346\226\260", nullptr));
    } // retranslateUi

};

namespace Ui {
    class UserM: public Ui_UserM {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_USERM_H
