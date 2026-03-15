/********************************************************************************
** Form generated from reading UI file 'stack.ui'
**
** Created by: Qt User Interface Compiler version 6.5.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_STACK_H
#define UI_STACK_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QFormLayout>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_Stack
{
public:
    QGridLayout *gridLayout_2;
    QLabel *label_7;
    QFormLayout *formLayout;
    QLabel *label_6;
    QLabel *userlabel;
    QLabel *label;
    QLineEdit *bookid;
    QLabel *label_3;
    QLineEdit *bookname;
    QLabel *label_4;
    QLineEdit *author;
    QLabel *label_5;
    QLineEdit *press;
    QLabel *label_2;
    QLineEdit *date;
    QGridLayout *gridLayout;
    QPushButton *out;
    QPushButton *mend;
    QPushButton *add;

    void setupUi(QDialog *Stack)
    {
        if (Stack->objectName().isEmpty())
            Stack->setObjectName("Stack");
        Stack->resize(322, 280);
        Stack->setMinimumSize(QSize(263, 273));
        Stack->setStyleSheet(QString::fromUtf8("\n"
"#Stack{border-image: url(:/new/prefix1/fen.jpg);}\n"
""));
        gridLayout_2 = new QGridLayout(Stack);
        gridLayout_2->setObjectName("gridLayout_2");
        label_7 = new QLabel(Stack);
        label_7->setObjectName("label_7");
        label_7->setStyleSheet(QString::fromUtf8("font: 22pt \"\345\215\216\346\226\207\345\275\251\344\272\221\";"));

        gridLayout_2->addWidget(label_7, 0, 0, 1, 2);

        formLayout = new QFormLayout();
        formLayout->setObjectName("formLayout");
        label_6 = new QLabel(Stack);
        label_6->setObjectName("label_6");
        label_6->setStyleSheet(QString::fromUtf8("font: 11pt \"\346\245\267\344\275\223\";"));

        formLayout->setWidget(0, QFormLayout::LabelRole, label_6);

        userlabel = new QLabel(Stack);
        userlabel->setObjectName("userlabel");
        userlabel->setStyleSheet(QString::fromUtf8("font: 11pt \"\346\245\267\344\275\223\";"));

        formLayout->setWidget(1, QFormLayout::LabelRole, userlabel);


        gridLayout_2->addLayout(formLayout, 0, 2, 1, 1);

        label = new QLabel(Stack);
        label->setObjectName("label");
        label->setStyleSheet(QString::fromUtf8("font: 14pt \"\346\245\267\344\275\223\";"));

        gridLayout_2->addWidget(label, 1, 0, 1, 1);

        bookid = new QLineEdit(Stack);
        bookid->setObjectName("bookid");
        bookid->setMinimumSize(QSize(101, 31));

        gridLayout_2->addWidget(bookid, 1, 1, 1, 2);

        label_3 = new QLabel(Stack);
        label_3->setObjectName("label_3");
        label_3->setStyleSheet(QString::fromUtf8("font: 14pt \"\346\245\267\344\275\223\";"));

        gridLayout_2->addWidget(label_3, 2, 0, 1, 1);

        bookname = new QLineEdit(Stack);
        bookname->setObjectName("bookname");
        bookname->setMinimumSize(QSize(101, 31));

        gridLayout_2->addWidget(bookname, 2, 1, 1, 2);

        label_4 = new QLabel(Stack);
        label_4->setObjectName("label_4");
        label_4->setStyleSheet(QString::fromUtf8("font: 14pt \"\346\245\267\344\275\223\";"));

        gridLayout_2->addWidget(label_4, 3, 0, 1, 1);

        author = new QLineEdit(Stack);
        author->setObjectName("author");
        author->setMinimumSize(QSize(101, 31));

        gridLayout_2->addWidget(author, 3, 1, 1, 2);

        label_5 = new QLabel(Stack);
        label_5->setObjectName("label_5");
        label_5->setStyleSheet(QString::fromUtf8("font: 14pt \"\346\245\267\344\275\223\";"));

        gridLayout_2->addWidget(label_5, 4, 0, 1, 1);

        press = new QLineEdit(Stack);
        press->setObjectName("press");
        press->setMinimumSize(QSize(101, 31));

        gridLayout_2->addWidget(press, 4, 1, 1, 2);

        label_2 = new QLabel(Stack);
        label_2->setObjectName("label_2");
        label_2->setStyleSheet(QString::fromUtf8("font: 14pt \"\346\245\267\344\275\223\";"));

        gridLayout_2->addWidget(label_2, 5, 0, 1, 1);

        date = new QLineEdit(Stack);
        date->setObjectName("date");
        date->setMinimumSize(QSize(101, 31));

        gridLayout_2->addWidget(date, 5, 1, 1, 2);

        gridLayout = new QGridLayout();
        gridLayout->setObjectName("gridLayout");
        out = new QPushButton(Stack);
        out->setObjectName("out");
        out->setMinimumSize(QSize(80, 31));
        out->setStyleSheet(QString::fromUtf8("font: 15pt \"\346\245\267\344\275\223\";"));

        gridLayout->addWidget(out, 0, 0, 1, 1);

        mend = new QPushButton(Stack);
        mend->setObjectName("mend");
        mend->setMinimumSize(QSize(80, 31));
        mend->setStyleSheet(QString::fromUtf8("font: 15pt \"\346\245\267\344\275\223\";"));

        gridLayout->addWidget(mend, 0, 1, 1, 1);

        add = new QPushButton(Stack);
        add->setObjectName("add");
        add->setMinimumSize(QSize(81, 31));
        add->setStyleSheet(QString::fromUtf8("font: 15pt \"\346\245\267\344\275\223\";"));

        gridLayout->addWidget(add, 0, 2, 1, 1);


        gridLayout_2->addLayout(gridLayout, 6, 0, 1, 3);


        retranslateUi(Stack);

        QMetaObject::connectSlotsByName(Stack);
    } // setupUi

    void retranslateUi(QDialog *Stack)
    {
        Stack->setWindowTitle(QCoreApplication::translate("Stack", "Dialog", nullptr));
        label_7->setText(QCoreApplication::translate("Stack", "\345\233\276\344\271\246\344\277\241\346\201\257\346\233\264\346\226\260\357\274\232", nullptr));
        label_6->setText(QCoreApplication::translate("Stack", "\347\256\241\347\220\206\345\221\230\357\274\232", nullptr));
        userlabel->setText(QCoreApplication::translate("Stack", "s", nullptr));
        label->setText(QCoreApplication::translate("Stack", "\344\271\246\345\217\267\357\274\232", nullptr));
        label_3->setText(QCoreApplication::translate("Stack", "\344\271\246\345\220\215\357\274\232", nullptr));
        label_4->setText(QCoreApplication::translate("Stack", "\344\275\234\350\200\205\357\274\232", nullptr));
        label_5->setText(QCoreApplication::translate("Stack", "\345\207\272\347\211\210\347\244\276\357\274\232", nullptr));
        label_2->setText(QCoreApplication::translate("Stack", "\345\207\272\347\211\210\346\227\245\346\234\237\357\274\232", nullptr));
        out->setText(QCoreApplication::translate("Stack", "\346\267\230\346\261\260", nullptr));
        mend->setText(QCoreApplication::translate("Stack", "\344\277\256\350\241\245", nullptr));
        add->setText(QCoreApplication::translate("Stack", "\346\267\273\345\212\240", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Stack: public Ui_Stack {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_STACK_H
