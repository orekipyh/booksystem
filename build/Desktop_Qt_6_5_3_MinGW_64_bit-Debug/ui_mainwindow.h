/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.5.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtGui/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QAction *logout;
    QAction *quit;
    QAction *quit_2;
    QAction *logout_2;
    QWidget *centralWidget;
    QGridLayout *gridLayout_2;
    QLabel *label_7;
    QGridLayout *gridLayout;
    QLabel *label_4;
    QLabel *userlabel;
    QLabel *label_2;
    QLabel *datelabel;
    QLabel *label_3;
    QLabel *timelabel;
    QLabel *label_8;
    QPushButton *stackbutton;
    QPushButton *borrowButton;
    QPushButton *userbutton;
    QSpacerItem *verticalSpacer;
    QSpacerItem *verticalSpacer_2;
    QLabel *label;
    QTableWidget *thirtytable;
    QGridLayout *gridLayout_3;
    QLabel *label_5;
    QLabel *label_6;
    QComboBox *major;
    QPushButton *his;
    QTableWidget *histable;
    QStatusBar *statusBar;
    QMenuBar *menuBar;
    QMenu *menu;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(684, 606);
        MainWindow->setStyleSheet(QString::fromUtf8("\n"
"border-image: url(:/new/prefix1/timg.jpg);\n"
"\n"
"\n"
"\n"
""));
        logout = new QAction(MainWindow);
        logout->setObjectName("logout");
        quit = new QAction(MainWindow);
        quit->setObjectName("quit");
        quit_2 = new QAction(MainWindow);
        quit_2->setObjectName("quit_2");
        logout_2 = new QAction(MainWindow);
        logout_2->setObjectName("logout_2");
        centralWidget = new QWidget(MainWindow);
        centralWidget->setObjectName("centralWidget");
        gridLayout_2 = new QGridLayout(centralWidget);
        gridLayout_2->setSpacing(6);
        gridLayout_2->setContentsMargins(11, 11, 11, 11);
        gridLayout_2->setObjectName("gridLayout_2");
        label_7 = new QLabel(centralWidget);
        label_7->setObjectName("label_7");
        label_7->setMinimumSize(QSize(641, 121));
        label_7->setStyleSheet(QString::fromUtf8("border-image: url(:/new/prefix1/niao.jpg);\n"
"font: 68pt \"\346\226\271\346\255\243\350\210\222\344\275\223\";\n"
""));
        label_7->setAlignment(Qt::AlignCenter);

        gridLayout_2->addWidget(label_7, 0, 0, 1, 5);

        gridLayout = new QGridLayout();
        gridLayout->setSpacing(6);
        gridLayout->setObjectName("gridLayout");
        label_4 = new QLabel(centralWidget);
        label_4->setObjectName("label_4");
        label_4->setStyleSheet(QString::fromUtf8("font: 10pt \"\346\245\267\344\275\223\";"));

        gridLayout->addWidget(label_4, 0, 0, 1, 1);

        userlabel = new QLabel(centralWidget);
        userlabel->setObjectName("userlabel");
        userlabel->setStyleSheet(QString::fromUtf8("font: 10pt \"\346\245\267\344\275\223\";"));

        gridLayout->addWidget(userlabel, 0, 1, 1, 1);

        label_2 = new QLabel(centralWidget);
        label_2->setObjectName("label_2");
        label_2->setStyleSheet(QString::fromUtf8("font: 10pt \"\346\245\267\344\275\223\";"));

        gridLayout->addWidget(label_2, 1, 0, 1, 1);

        datelabel = new QLabel(centralWidget);
        datelabel->setObjectName("datelabel");
        datelabel->setStyleSheet(QString::fromUtf8("font: 10pt \"\346\245\267\344\275\223\";"));

        gridLayout->addWidget(datelabel, 1, 1, 1, 1);

        label_3 = new QLabel(centralWidget);
        label_3->setObjectName("label_3");
        label_3->setStyleSheet(QString::fromUtf8("font: 10pt \"\346\245\267\344\275\223\";"));

        gridLayout->addWidget(label_3, 2, 0, 1, 1);

        timelabel = new QLabel(centralWidget);
        timelabel->setObjectName("timelabel");
        timelabel->setStyleSheet(QString::fromUtf8("font: 10pt \"\346\245\267\344\275\223\";"));

        gridLayout->addWidget(timelabel, 2, 1, 1, 1);


        gridLayout_2->addLayout(gridLayout, 1, 0, 2, 2);

        label_8 = new QLabel(centralWidget);
        label_8->setObjectName("label_8");
        label_8->setStyleSheet(QString::fromUtf8("font: 24pt \"\345\215\216\346\226\207\345\275\251\344\272\221\";"));

        gridLayout_2->addWidget(label_8, 1, 2, 1, 1);

        stackbutton = new QPushButton(centralWidget);
        stackbutton->setObjectName("stackbutton");
        stackbutton->setMinimumSize(QSize(141, 111));
        stackbutton->setStyleSheet(QString::fromUtf8("\n"
"font: 22pt \"\345\215\216\346\226\207\347\220\245\347\217\200\";"));

        gridLayout_2->addWidget(stackbutton, 2, 2, 2, 1);

        borrowButton = new QPushButton(centralWidget);
        borrowButton->setObjectName("borrowButton");
        borrowButton->setMinimumSize(QSize(140, 111));
        borrowButton->setStyleSheet(QString::fromUtf8("\n"
"font: 22pt \"\345\215\216\346\226\207\347\220\245\347\217\200\";\n"
""));

        gridLayout_2->addWidget(borrowButton, 2, 3, 2, 1);

        userbutton = new QPushButton(centralWidget);
        userbutton->setObjectName("userbutton");
        userbutton->setMinimumSize(QSize(140, 111));
        userbutton->setStyleSheet(QString::fromUtf8("font: 22pt \"\345\215\216\346\226\207\347\220\245\347\217\200\";"));

        gridLayout_2->addWidget(userbutton, 2, 4, 2, 1);

        verticalSpacer = new QSpacerItem(20, 93, QSizePolicy::Minimum, QSizePolicy::Expanding);

        gridLayout_2->addItem(verticalSpacer, 3, 0, 1, 1);

        verticalSpacer_2 = new QSpacerItem(20, 93, QSizePolicy::Minimum, QSizePolicy::Expanding);

        gridLayout_2->addItem(verticalSpacer_2, 3, 1, 1, 1);

        label = new QLabel(centralWidget);
        label->setObjectName("label");
        label->setLayoutDirection(Qt::LeftToRight);
        label->setStyleSheet(QString::fromUtf8("font: 22pt \"\345\215\216\346\226\207\345\275\251\344\272\221\";"));

        gridLayout_2->addWidget(label, 4, 0, 1, 1);

        thirtytable = new QTableWidget(centralWidget);
        if (thirtytable->columnCount() < 5)
            thirtytable->setColumnCount(5);
        QTableWidgetItem *__qtablewidgetitem = new QTableWidgetItem();
        thirtytable->setHorizontalHeaderItem(0, __qtablewidgetitem);
        QTableWidgetItem *__qtablewidgetitem1 = new QTableWidgetItem();
        thirtytable->setHorizontalHeaderItem(1, __qtablewidgetitem1);
        QTableWidgetItem *__qtablewidgetitem2 = new QTableWidgetItem();
        thirtytable->setHorizontalHeaderItem(2, __qtablewidgetitem2);
        QTableWidgetItem *__qtablewidgetitem3 = new QTableWidgetItem();
        thirtytable->setHorizontalHeaderItem(3, __qtablewidgetitem3);
        QTableWidgetItem *__qtablewidgetitem4 = new QTableWidgetItem();
        thirtytable->setHorizontalHeaderItem(4, __qtablewidgetitem4);
        thirtytable->setObjectName("thirtytable");
        thirtytable->setMinimumSize(QSize(294, 132));
        thirtytable->setStyleSheet(QString::fromUtf8("ground-color:rgb(255, 255, 255);"));

        gridLayout_2->addWidget(thirtytable, 4, 2, 1, 3);

        gridLayout_3 = new QGridLayout();
        gridLayout_3->setSpacing(6);
        gridLayout_3->setObjectName("gridLayout_3");
        label_5 = new QLabel(centralWidget);
        label_5->setObjectName("label_5");
        label_5->setStyleSheet(QString::fromUtf8("font: 22pt \"\345\215\216\346\226\207\345\275\251\344\272\221\";"));

        gridLayout_3->addWidget(label_5, 0, 0, 1, 1);

        label_6 = new QLabel(centralWidget);
        label_6->setObjectName("label_6");
        label_6->setStyleSheet(QString::fromUtf8("font: 14pt \"\345\215\216\346\226\207\345\275\251\344\272\221\";"));

        gridLayout_3->addWidget(label_6, 1, 0, 1, 1);

        major = new QComboBox(centralWidget);
        major->addItem(QString());
        major->addItem(QString());
        major->addItem(QString());
        major->addItem(QString());
        major->addItem(QString());
        major->addItem(QString());
        major->addItem(QString());
        major->addItem(QString());
        major->addItem(QString());
        major->addItem(QString());
        major->addItem(QString());
        major->addItem(QString());
        major->addItem(QString());
        major->addItem(QString());
        major->addItem(QString());
        major->addItem(QString());
        major->addItem(QString());
        major->setObjectName("major");
        major->setStyleSheet(QString::fromUtf8("font: 13pt \"\346\245\267\344\275\223\";"));

        gridLayout_3->addWidget(major, 2, 0, 1, 1);

        his = new QPushButton(centralWidget);
        his->setObjectName("his");
        his->setStyleSheet(QString::fromUtf8("\n"
"font: 14pt \"\346\245\267\344\275\223\";"));

        gridLayout_3->addWidget(his, 3, 0, 1, 1);


        gridLayout_2->addLayout(gridLayout_3, 5, 0, 1, 1);

        histable = new QTableWidget(centralWidget);
        if (histable->columnCount() < 3)
            histable->setColumnCount(3);
        QTableWidgetItem *__qtablewidgetitem5 = new QTableWidgetItem();
        histable->setHorizontalHeaderItem(0, __qtablewidgetitem5);
        QTableWidgetItem *__qtablewidgetitem6 = new QTableWidgetItem();
        histable->setHorizontalHeaderItem(1, __qtablewidgetitem6);
        QTableWidgetItem *__qtablewidgetitem7 = new QTableWidgetItem();
        histable->setHorizontalHeaderItem(2, __qtablewidgetitem7);
        histable->setObjectName("histable");
        histable->setMinimumSize(QSize(294, 73));

        gridLayout_2->addWidget(histable, 5, 2, 1, 3);

        MainWindow->setCentralWidget(centralWidget);
        stackbutton->raise();
        label_7->raise();
        borrowButton->raise();
        userbutton->raise();
        label->raise();
        thirtytable->raise();
        histable->raise();
        label_8->raise();
        statusBar = new QStatusBar(MainWindow);
        statusBar->setObjectName("statusBar");
        MainWindow->setStatusBar(statusBar);
        menuBar = new QMenuBar(MainWindow);
        menuBar->setObjectName("menuBar");
        menuBar->setGeometry(QRect(0, 0, 684, 21));
        menu = new QMenu(menuBar);
        menu->setObjectName("menu");
        MainWindow->setMenuBar(menuBar);

        menuBar->addAction(menu->menuAction());
        menu->addAction(quit_2);
        menu->addAction(logout_2);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        logout->setText(QCoreApplication::translate("MainWindow", "\351\200\200\345\207\272\347\231\273\345\275\225", nullptr));
        quit->setText(QCoreApplication::translate("MainWindow", "\351\200\200\345\207\272\347\263\273\347\273\237", nullptr));
        quit_2->setText(QCoreApplication::translate("MainWindow", "\351\200\200\345\207\272\347\263\273\347\273\237", nullptr));
        logout_2->setText(QCoreApplication::translate("MainWindow", "\351\200\200\345\207\272\347\231\273\345\275\225", nullptr));
        label_7->setText(QCoreApplication::translate("MainWindow", "\345\233\276\344\271\246\351\246\206\347\256\241\347\220\206\347\263\273\347\273\237", nullptr));
        label_4->setText(QCoreApplication::translate("MainWindow", "\345\275\223\345\211\215\347\224\250\346\210\267\357\274\232", nullptr));
        userlabel->setText(QCoreApplication::translate("MainWindow", "\347\263\273\347\273\237\346\227\245\346\234\237\357\274\232", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "\347\263\273\347\273\237\346\227\245\346\234\237\357\274\232", nullptr));
        datelabel->setText(QCoreApplication::translate("MainWindow", "\347\263\273\347\273\237\346\227\245\346\234\237\357\274\232", nullptr));
        label_3->setText(QCoreApplication::translate("MainWindow", "\347\263\273\347\273\237\346\227\266\351\227\264\357\274\232", nullptr));
        timelabel->setText(QCoreApplication::translate("MainWindow", "\347\263\273\347\273\237\346\227\245\346\234\237\357\274\232", nullptr));
        label_8->setText(QCoreApplication::translate("MainWindow", "\347\263\273\347\273\237\345\212\237\350\203\275\357\274\232", nullptr));
        stackbutton->setText(QCoreApplication::translate("MainWindow", "\344\271\246\345\272\223\347\256\241\347\220\206", nullptr));
        borrowButton->setText(QCoreApplication::translate("MainWindow", "\345\233\276\344\271\246\345\200\237\351\230\205", nullptr));
        userbutton->setText(QCoreApplication::translate("MainWindow", "\347\224\250\346\210\267\347\256\241\347\220\206", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "\350\266\205\346\234\23730\345\244\251\345\220\215\345\215\225", nullptr));
        QTableWidgetItem *___qtablewidgetitem = thirtytable->horizontalHeaderItem(0);
        ___qtablewidgetitem->setText(QCoreApplication::translate("MainWindow", "\344\271\246\345\217\267", nullptr));
        QTableWidgetItem *___qtablewidgetitem1 = thirtytable->horizontalHeaderItem(1);
        ___qtablewidgetitem1->setText(QCoreApplication::translate("MainWindow", "\344\271\246\345\220\215", nullptr));
        QTableWidgetItem *___qtablewidgetitem2 = thirtytable->horizontalHeaderItem(2);
        ___qtablewidgetitem2->setText(QCoreApplication::translate("MainWindow", "\345\200\237\344\271\246\344\272\272", nullptr));
        QTableWidgetItem *___qtablewidgetitem3 = thirtytable->horizontalHeaderItem(3);
        ___qtablewidgetitem3->setText(QCoreApplication::translate("MainWindow", "\345\200\237\351\230\205\346\227\266\351\227\264", nullptr));
        QTableWidgetItem *___qtablewidgetitem4 = thirtytable->horizontalHeaderItem(4);
        ___qtablewidgetitem4->setText(QCoreApplication::translate("MainWindow", "\347\224\265\350\257\235", nullptr));
        label_5->setText(QCoreApplication::translate("MainWindow", "\345\200\237\351\230\205\345\216\206\345\217\262\345\210\206\346\236\220", nullptr));
        label_6->setText(QCoreApplication::translate("MainWindow", "\344\270\223\344\270\232\357\274\232", nullptr));
        major->setItemText(0, QCoreApplication::translate("MainWindow", "\350\256\241\347\256\227\346\234\272", nullptr));
        major->setItemText(1, QCoreApplication::translate("MainWindow", "\346\225\260\345\255\246", nullptr));
        major->setItemText(2, QCoreApplication::translate("MainWindow", "\345\214\226\345\267\245", nullptr));
        major->setItemText(3, QCoreApplication::translate("MainWindow", "\346\234\272\346\242\260", nullptr));
        major->setItemText(4, QCoreApplication::translate("MainWindow", "\346\235\220\346\226\231", nullptr));
        major->setItemText(5, QCoreApplication::translate("MainWindow", "\345\212\250\347\224\273", nullptr));
        major->setItemText(6, QCoreApplication::translate("MainWindow", "\346\225\231\350\202\262", nullptr));
        major->setItemText(7, QCoreApplication::translate("MainWindow", "\347\262\276\344\273\252", nullptr));
        major->setItemText(8, QCoreApplication::translate("MainWindow", "\345\273\272\347\255\221", nullptr));
        major->setItemText(9, QCoreApplication::translate("MainWindow", "\347\220\206\345\255\246", nullptr));
        major->setItemText(10, QCoreApplication::translate("MainWindow", "\346\226\207\345\255\246", nullptr));
        major->setItemText(11, QCoreApplication::translate("MainWindow", "\351\251\254\345\205\213\346\200\235", nullptr));
        major->setItemText(12, QCoreApplication::translate("MainWindow", "\350\215\257\345\255\246", nullptr));
        major->setItemText(13, QCoreApplication::translate("MainWindow", "\347\224\237\345\221\275\347\247\221\345\255\246", nullptr));
        major->setItemText(14, QCoreApplication::translate("MainWindow", "\347\216\257\345\242\203\347\247\221\345\255\246", nullptr));
        major->setItemText(15, QCoreApplication::translate("MainWindow", "\350\275\257\344\273\266", nullptr));
        major->setItemText(16, QCoreApplication::translate("MainWindow", "\346\261\202\346\230\257", nullptr));

        his->setText(QCoreApplication::translate("MainWindow", "\346\237\245\350\257\242", nullptr));
        QTableWidgetItem *___qtablewidgetitem5 = histable->horizontalHeaderItem(0);
        ___qtablewidgetitem5->setText(QCoreApplication::translate("MainWindow", "\344\270\223\344\270\232", nullptr));
        QTableWidgetItem *___qtablewidgetitem6 = histable->horizontalHeaderItem(1);
        ___qtablewidgetitem6->setText(QCoreApplication::translate("MainWindow", "\344\271\246\345\220\215", nullptr));
        QTableWidgetItem *___qtablewidgetitem7 = histable->horizontalHeaderItem(2);
        ___qtablewidgetitem7->setText(QCoreApplication::translate("MainWindow", "\345\200\237\351\230\205\346\254\241\346\225\260", nullptr));
        menu->setTitle(QCoreApplication::translate("MainWindow", "\350\256\276\347\275\256", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
