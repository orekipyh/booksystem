/********************************************************************************
** Form generated from reading UI file 'reg.ui'
**
** Created by: Qt User Interface Compiler version 6.5.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_REG_H
#define UI_REG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_Reg
{
public:
    QGridLayout *gridLayout_3;
    QGridLayout *gridLayout;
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
    QGridLayout *gridLayout_2;
    QPushButton *submitButton;
    QPushButton *resetButton;
    QPushButton *quitButton;

    void setupUi(QDialog *Reg)
    {
        if (Reg->objectName().isEmpty())
            Reg->setObjectName("Reg");
        Reg->resize(282, 291);
        gridLayout_3 = new QGridLayout(Reg);
        gridLayout_3->setObjectName("gridLayout_3");
        gridLayout = new QGridLayout();
        gridLayout->setObjectName("gridLayout");
        label = new QLabel(Reg);
        label->setObjectName("label");

        gridLayout->addWidget(label, 0, 0, 1, 1);

        nameEdit = new QLineEdit(Reg);
        nameEdit->setObjectName("nameEdit");

        gridLayout->addWidget(nameEdit, 0, 1, 1, 1);

        label_3 = new QLabel(Reg);
        label_3->setObjectName("label_3");

        gridLayout->addWidget(label_3, 1, 0, 1, 1);

        passwdEdit = new QLineEdit(Reg);
        passwdEdit->setObjectName("passwdEdit");

        gridLayout->addWidget(passwdEdit, 1, 1, 1, 1);

        label_4 = new QLabel(Reg);
        label_4->setObjectName("label_4");

        gridLayout->addWidget(label_4, 2, 0, 1, 1);

        repasswdEdit = new QLineEdit(Reg);
        repasswdEdit->setObjectName("repasswdEdit");

        gridLayout->addWidget(repasswdEdit, 2, 1, 1, 1);

        label_5 = new QLabel(Reg);
        label_5->setObjectName("label_5");

        gridLayout->addWidget(label_5, 3, 0, 1, 1);

        phoneEdit = new QLineEdit(Reg);
        phoneEdit->setObjectName("phoneEdit");

        gridLayout->addWidget(phoneEdit, 3, 1, 1, 1);

        label_2 = new QLabel(Reg);
        label_2->setObjectName("label_2");

        gridLayout->addWidget(label_2, 4, 0, 1, 1);

        majorEdit = new QLineEdit(Reg);
        majorEdit->setObjectName("majorEdit");

        gridLayout->addWidget(majorEdit, 4, 1, 1, 1);


        gridLayout_3->addLayout(gridLayout, 0, 0, 1, 1);

        gridLayout_2 = new QGridLayout();
        gridLayout_2->setObjectName("gridLayout_2");
        submitButton = new QPushButton(Reg);
        submitButton->setObjectName("submitButton");

        gridLayout_2->addWidget(submitButton, 0, 0, 1, 1);

        resetButton = new QPushButton(Reg);
        resetButton->setObjectName("resetButton");

        gridLayout_2->addWidget(resetButton, 0, 1, 1, 1);

        quitButton = new QPushButton(Reg);
        quitButton->setObjectName("quitButton");

        gridLayout_2->addWidget(quitButton, 0, 2, 1, 1);


        gridLayout_3->addLayout(gridLayout_2, 1, 0, 1, 1);


        retranslateUi(Reg);

        QMetaObject::connectSlotsByName(Reg);
    } // setupUi

    void retranslateUi(QDialog *Reg)
    {
        Reg->setWindowTitle(QCoreApplication::translate("Reg", "Dialog", nullptr));
        label->setText(QCoreApplication::translate("Reg", "\347\224\250\346\210\267\345\220\215\357\274\232", nullptr));
        label_3->setText(QCoreApplication::translate("Reg", "\345\257\206\347\240\201\357\274\232", nullptr));
        label_4->setText(QCoreApplication::translate("Reg", "\347\241\256\350\256\244\345\257\206\347\240\201\357\274\232", nullptr));
        label_5->setText(QCoreApplication::translate("Reg", "\347\224\265\350\257\235\357\274\232", nullptr));
        label_2->setText(QCoreApplication::translate("Reg", "\344\270\223\344\270\232\357\274\232", nullptr));
        submitButton->setText(QCoreApplication::translate("Reg", "\346\217\220\344\272\244", nullptr));
        resetButton->setText(QCoreApplication::translate("Reg", "\351\207\215\347\275\256", nullptr));
        quitButton->setText(QCoreApplication::translate("Reg", "\351\200\200\345\207\272", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Reg: public Ui_Reg {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_REG_H
