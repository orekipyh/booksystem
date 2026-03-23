/********************************************************************************
** Form generated from reading UI file 'bookborrow.ui'
**
** Created by: Qt User Interface Compiler version 6.5.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_BOOKBORROW_H
#define UI_BOOKBORROW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Bookborrow
{
public:
    QGridLayout *gridLayout;
    QFrame *frame;
    QGridLayout *gridLayout_7;
    QGridLayout *gridLayout_8;
    QSpacerItem *horizontalSpacer;
    QRadioButton *borrowradio;
    QSpacerItem *horizontalSpacer_2;
    QRadioButton *backradio;
    QSpacerItem *horizontalSpacer_3;
    QRadioButton *queryradio;
    QSpacerItem *horizontalSpacer_4;
    QLabel *userlabel;
    QLabel *timelabel;
    QLabel *label_2;
    QLabel *label_19;
    QSpacerItem *verticalSpacer;
    QLabel *label;
    QSpacerItem *verticalSpacer_2;
    QStackedWidget *stackedWidget;
    QWidget *page_4;
    QGridLayout *gridLayout_6;
    QTableWidget *searchtableWidget;
    QGridLayout *gridLayout_3;
    QLabel *label_1;
    QComboBox *index;
    QLineEdit *searchEdit;
    QPushButton *search;
    QGroupBox *groupBox_3;
    QPushButton *borrow;
    QWidget *layoutWidget_5;
    QGridLayout *gridLayout_2;
    QLabel *label_5;
    QLineEdit *searchbookid;
    QLabel *label_7;
    QLineEdit *searchbookname;
    QLabel *label_8;
    QLineEdit *searchbookauthor;
    QWidget *page_5;
    QGridLayout *gridLayout_4;
    QLabel *label_17;
    QTableWidget *backtable;
    QGroupBox *groupBox_4;
    QPushButton *back;
    QLineEdit *backbookid;
    QLabel *label_15;
    QWidget *page_6;
    QGridLayout *gridLayout_5;
    QLabel *label_18;
    QTableWidget *querytableWidget;

    void setupUi(QDialog *Bookborrow)
    {
        if (Bookborrow->objectName().isEmpty())
            Bookborrow->setObjectName("Bookborrow");
        Bookborrow->resize(747, 655);
        Bookborrow->setStyleSheet(QString::fromUtf8("#Bookborrow {border-image: url(:/new/prefix1/fen.jpg);}\n"
"\n"
""));
        gridLayout = new QGridLayout(Bookborrow);
        gridLayout->setObjectName("gridLayout");
        frame = new QFrame(Bookborrow);
        frame->setObjectName("frame");
        frame->setMinimumSize(QSize(0, 81));
        QFont font;
        font.setPointSize(12);
        frame->setFont(font);
        frame->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 196, 176);"));
        frame->setFrameShape(QFrame::StyledPanel);
        frame->setFrameShadow(QFrame::Raised);
        gridLayout_7 = new QGridLayout(frame);
        gridLayout_7->setObjectName("gridLayout_7");
        gridLayout_8 = new QGridLayout();
        gridLayout_8->setObjectName("gridLayout_8");
        horizontalSpacer = new QSpacerItem(128, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout_8->addItem(horizontalSpacer, 0, 0, 1, 1);

        borrowradio = new QRadioButton(frame);
        borrowradio->setObjectName("borrowradio");
        borrowradio->setMinimumSize(QSize(43, 51));
        QFont font1;
        font1.setFamilies({QString::fromUtf8("\346\245\267\344\275\223")});
        font1.setPointSize(22);
        font1.setBold(false);
        font1.setItalic(false);
        borrowradio->setFont(font1);
        borrowradio->setStyleSheet(QString::fromUtf8("font: 22pt \"\346\245\267\344\275\223\";"));

        gridLayout_8->addWidget(borrowradio, 0, 1, 1, 1);

        horizontalSpacer_2 = new QSpacerItem(68, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout_8->addItem(horizontalSpacer_2, 0, 2, 1, 1);

        backradio = new QRadioButton(frame);
        backradio->setObjectName("backradio");
        backradio->setMinimumSize(QSize(43, 51));
        backradio->setFont(font1);
        backradio->setStyleSheet(QString::fromUtf8("font: 22pt \"\346\245\267\344\275\223\";"));

        gridLayout_8->addWidget(backradio, 0, 3, 1, 1);

        horizontalSpacer_3 = new QSpacerItem(58, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout_8->addItem(horizontalSpacer_3, 0, 4, 1, 1);

        queryradio = new QRadioButton(frame);
        queryradio->setObjectName("queryradio");
        queryradio->setMinimumSize(QSize(43, 51));
        queryradio->setFont(font1);
        queryradio->setStyleSheet(QString::fromUtf8("font: 22pt \"\346\245\267\344\275\223\";"));

        gridLayout_8->addWidget(queryradio, 0, 5, 1, 1);

        horizontalSpacer_4 = new QSpacerItem(78, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout_8->addItem(horizontalSpacer_4, 0, 6, 1, 1);


        gridLayout_7->addLayout(gridLayout_8, 0, 0, 1, 1);


        gridLayout->addWidget(frame, 3, 0, 1, 4);

        userlabel = new QLabel(Bookborrow);
        userlabel->setObjectName("userlabel");
        userlabel->setStyleSheet(QString::fromUtf8("font: 11pt \"\346\245\267\344\275\223\";"));

        gridLayout->addWidget(userlabel, 0, 3, 1, 1);

        timelabel = new QLabel(Bookborrow);
        timelabel->setObjectName("timelabel");
        timelabel->setStyleSheet(QString::fromUtf8("font: 11pt \"\346\245\267\344\275\223\";"));

        gridLayout->addWidget(timelabel, 1, 3, 1, 1);

        label_2 = new QLabel(Bookborrow);
        label_2->setObjectName("label_2");
        label_2->setStyleSheet(QString::fromUtf8("font: 11pt \"\346\245\267\344\275\223\";"));

        gridLayout->addWidget(label_2, 1, 2, 1, 1);

        label_19 = new QLabel(Bookborrow);
        label_19->setObjectName("label_19");
        label_19->setStyleSheet(QString::fromUtf8("font: 11pt \"\346\245\267\344\275\223\";"));

        gridLayout->addWidget(label_19, 0, 2, 1, 1);

        verticalSpacer = new QSpacerItem(20, 201, QSizePolicy::Minimum, QSizePolicy::Expanding);

        gridLayout->addItem(verticalSpacer, 4, 0, 1, 1);

        label = new QLabel(Bookborrow);
        label->setObjectName("label");
        label->setStyleSheet(QString::fromUtf8("font: 75 40pt \"\346\245\267\344\275\223\";"));

        gridLayout->addWidget(label, 0, 0, 2, 1);

        verticalSpacer_2 = new QSpacerItem(20, 202, QSizePolicy::Minimum, QSizePolicy::Expanding);

        gridLayout->addItem(verticalSpacer_2, 2, 1, 1, 1);

        stackedWidget = new QStackedWidget(Bookborrow);
        stackedWidget->setObjectName("stackedWidget");
        stackedWidget->setMinimumSize(QSize(0, 0));
        stackedWidget->setFont(font);
        stackedWidget->setStyleSheet(QString::fromUtf8("#stackedWidget{border-image: url(:/new/prefix1/fen.jpg);}"));
        page_4 = new QWidget();
        page_4->setObjectName("page_4");
        gridLayout_6 = new QGridLayout(page_4);
        gridLayout_6->setObjectName("gridLayout_6");
        searchtableWidget = new QTableWidget(page_4);
        if (searchtableWidget->columnCount() < 7)
            searchtableWidget->setColumnCount(7);
        QTableWidgetItem *__qtablewidgetitem = new QTableWidgetItem();
        searchtableWidget->setHorizontalHeaderItem(0, __qtablewidgetitem);
        QTableWidgetItem *__qtablewidgetitem1 = new QTableWidgetItem();
        searchtableWidget->setHorizontalHeaderItem(1, __qtablewidgetitem1);
        QTableWidgetItem *__qtablewidgetitem2 = new QTableWidgetItem();
        searchtableWidget->setHorizontalHeaderItem(2, __qtablewidgetitem2);
        QTableWidgetItem *__qtablewidgetitem3 = new QTableWidgetItem();
        searchtableWidget->setHorizontalHeaderItem(3, __qtablewidgetitem3);
        QTableWidgetItem *__qtablewidgetitem4 = new QTableWidgetItem();
        searchtableWidget->setHorizontalHeaderItem(4, __qtablewidgetitem4);
        QTableWidgetItem *__qtablewidgetitem5 = new QTableWidgetItem();
        searchtableWidget->setHorizontalHeaderItem(5, __qtablewidgetitem5);
        QTableWidgetItem *__qtablewidgetitem6 = new QTableWidgetItem();
        searchtableWidget->setHorizontalHeaderItem(6, __qtablewidgetitem6);
        searchtableWidget->setObjectName("searchtableWidget");
        searchtableWidget->setMinimumSize(QSize(481, 321));
        QFont font2;
        font2.setPointSize(9);
        searchtableWidget->setFont(font2);

        gridLayout_6->addWidget(searchtableWidget, 1, 0, 1, 1);

        gridLayout_3 = new QGridLayout();
        gridLayout_3->setObjectName("gridLayout_3");
        label_1 = new QLabel(page_4);
        label_1->setObjectName("label_1");
        label_1->setMinimumSize(QSize(48, 24));
        QFont font3;
        font3.setFamilies({QString::fromUtf8("\346\245\267\344\275\223")});
        font3.setPointSize(16);
        label_1->setFont(font3);

        gridLayout_3->addWidget(label_1, 0, 0, 1, 1);

        index = new QComboBox(page_4);
        index->addItem(QString());
        index->addItem(QString());
        index->addItem(QString());
        index->setObjectName("index");
        index->setMinimumSize(QSize(58, 24));
        index->setFont(font3);

        gridLayout_3->addWidget(index, 0, 1, 1, 1);

        searchEdit = new QLineEdit(page_4);
        searchEdit->setObjectName("searchEdit");
        searchEdit->setFont(font3);

        gridLayout_3->addWidget(searchEdit, 0, 2, 1, 1);

        search = new QPushButton(page_4);
        search->setObjectName("search");
        search->setFont(font3);

        gridLayout_3->addWidget(search, 0, 3, 1, 1);


        gridLayout_6->addLayout(gridLayout_3, 0, 0, 1, 2);

        groupBox_3 = new QGroupBox(page_4);
        groupBox_3->setObjectName("groupBox_3");
        groupBox_3->setMinimumSize(QSize(201, 321));
        groupBox_3->setStyleSheet(QString::fromUtf8("font: 18pt \"\345\215\216\346\226\207\345\275\251\344\272\221\";"));
        borrow = new QPushButton(groupBox_3);
        borrow->setObjectName("borrow");
        borrow->setGeometry(QRect(50, 260, 111, 51));
        borrow->setMinimumSize(QSize(100, 40));
        QFont font4;
        font4.setFamilies({QString::fromUtf8("\345\215\216\346\226\207\345\275\251\344\272\221")});
        font4.setPointSize(18);
        font4.setBold(false);
        font4.setItalic(false);
        borrow->setFont(font4);
        layoutWidget_5 = new QWidget(groupBox_3);
        layoutWidget_5->setObjectName("layoutWidget_5");
        layoutWidget_5->setGeometry(QRect(10, 40, 211, 221));
        gridLayout_2 = new QGridLayout(layoutWidget_5);
        gridLayout_2->setObjectName("gridLayout_2");
        gridLayout_2->setContentsMargins(0, 0, 0, 0);
        label_5 = new QLabel(layoutWidget_5);
        label_5->setObjectName("label_5");
        label_5->setFont(font4);

        gridLayout_2->addWidget(label_5, 0, 0, 1, 1);

        searchbookid = new QLineEdit(layoutWidget_5);
        searchbookid->setObjectName("searchbookid");
        searchbookid->setMinimumSize(QSize(131, 27));

        gridLayout_2->addWidget(searchbookid, 0, 1, 1, 1);

        label_7 = new QLabel(layoutWidget_5);
        label_7->setObjectName("label_7");
        label_7->setFont(font4);

        gridLayout_2->addWidget(label_7, 1, 0, 1, 1);

        searchbookname = new QLineEdit(layoutWidget_5);
        searchbookname->setObjectName("searchbookname");
        searchbookname->setMinimumSize(QSize(131, 27));

        gridLayout_2->addWidget(searchbookname, 1, 1, 1, 1);

        label_8 = new QLabel(layoutWidget_5);
        label_8->setObjectName("label_8");
        label_8->setFont(font4);

        gridLayout_2->addWidget(label_8, 2, 0, 1, 1);

        searchbookauthor = new QLineEdit(layoutWidget_5);
        searchbookauthor->setObjectName("searchbookauthor");
        searchbookauthor->setMinimumSize(QSize(131, 27));

        gridLayout_2->addWidget(searchbookauthor, 2, 1, 1, 1);


        gridLayout_6->addWidget(groupBox_3, 1, 1, 1, 1);

        stackedWidget->addWidget(page_4);
        page_5 = new QWidget();
        page_5->setObjectName("page_5");
        gridLayout_4 = new QGridLayout(page_5);
        gridLayout_4->setObjectName("gridLayout_4");
        label_17 = new QLabel(page_5);
        label_17->setObjectName("label_17");
        QFont font5;
        font5.setFamilies({QString::fromUtf8("\346\245\267\344\275\223")});
        font5.setPointSize(16);
        font5.setItalic(false);
        label_17->setFont(font5);
        label_17->setStyleSheet(QString::fromUtf8("font: 75 16pt \"\346\245\267\344\275\223\";"));

        gridLayout_4->addWidget(label_17, 0, 0, 1, 1);

        backtable = new QTableWidget(page_5);
        if (backtable->columnCount() < 5)
            backtable->setColumnCount(5);
        QTableWidgetItem *__qtablewidgetitem7 = new QTableWidgetItem();
        backtable->setHorizontalHeaderItem(0, __qtablewidgetitem7);
        QTableWidgetItem *__qtablewidgetitem8 = new QTableWidgetItem();
        backtable->setHorizontalHeaderItem(1, __qtablewidgetitem8);
        QTableWidgetItem *__qtablewidgetitem9 = new QTableWidgetItem();
        backtable->setHorizontalHeaderItem(2, __qtablewidgetitem9);
        QTableWidgetItem *__qtablewidgetitem10 = new QTableWidgetItem();
        backtable->setHorizontalHeaderItem(3, __qtablewidgetitem10);
        QTableWidgetItem *__qtablewidgetitem11 = new QTableWidgetItem();
        backtable->setHorizontalHeaderItem(4, __qtablewidgetitem11);
        backtable->setObjectName("backtable");

        gridLayout_4->addWidget(backtable, 1, 0, 1, 1);

        groupBox_4 = new QGroupBox(page_5);
        groupBox_4->setObjectName("groupBox_4");
        groupBox_4->setMinimumSize(QSize(200, 434));
        groupBox_4->setStyleSheet(QString::fromUtf8("font: 18pt \"\345\215\216\346\226\207\345\275\251\344\272\221\";"));
        back = new QPushButton(groupBox_4);
        back->setObjectName("back");
        back->setGeometry(QRect(40, 210, 121, 51));
        back->setMinimumSize(QSize(121, 40));
        back->setFont(font4);
        backbookid = new QLineEdit(groupBox_4);
        backbookid->setObjectName("backbookid");
        backbookid->setGeometry(QRect(40, 130, 121, 31));
        backbookid->setMinimumSize(QSize(121, 31));
        label_15 = new QLabel(groupBox_4);
        label_15->setObjectName("label_15");
        label_15->setGeometry(QRect(40, 80, 111, 51));
        label_15->setFont(font4);

        gridLayout_4->addWidget(groupBox_4, 1, 1, 1, 1);

        stackedWidget->addWidget(page_5);
        page_6 = new QWidget();
        page_6->setObjectName("page_6");
        gridLayout_5 = new QGridLayout(page_6);
        gridLayout_5->setObjectName("gridLayout_5");
        label_18 = new QLabel(page_6);
        label_18->setObjectName("label_18");
        label_18->setFont(font5);
        label_18->setStyleSheet(QString::fromUtf8("font: 75 16pt \"\346\245\267\344\275\223\";"));

        gridLayout_5->addWidget(label_18, 0, 0, 1, 1);

        querytableWidget = new QTableWidget(page_6);
        if (querytableWidget->columnCount() < 8)
            querytableWidget->setColumnCount(8);
        QTableWidgetItem *__qtablewidgetitem12 = new QTableWidgetItem();
        querytableWidget->setHorizontalHeaderItem(0, __qtablewidgetitem12);
        QTableWidgetItem *__qtablewidgetitem13 = new QTableWidgetItem();
        querytableWidget->setHorizontalHeaderItem(1, __qtablewidgetitem13);
        QTableWidgetItem *__qtablewidgetitem14 = new QTableWidgetItem();
        querytableWidget->setHorizontalHeaderItem(2, __qtablewidgetitem14);
        QTableWidgetItem *__qtablewidgetitem15 = new QTableWidgetItem();
        querytableWidget->setHorizontalHeaderItem(3, __qtablewidgetitem15);
        QTableWidgetItem *__qtablewidgetitem16 = new QTableWidgetItem();
        querytableWidget->setHorizontalHeaderItem(4, __qtablewidgetitem16);
        QTableWidgetItem *__qtablewidgetitem17 = new QTableWidgetItem();
        querytableWidget->setHorizontalHeaderItem(5, __qtablewidgetitem17);
        QTableWidgetItem *__qtablewidgetitem18 = new QTableWidgetItem();
        querytableWidget->setHorizontalHeaderItem(6, __qtablewidgetitem18);
        QTableWidgetItem *__qtablewidgetitem19 = new QTableWidgetItem();
        querytableWidget->setHorizontalHeaderItem(7, __qtablewidgetitem19);
        querytableWidget->setObjectName("querytableWidget");

        gridLayout_5->addWidget(querytableWidget, 1, 0, 1, 1);

        stackedWidget->addWidget(page_6);

        gridLayout->addWidget(stackedWidget, 5, 0, 1, 4);


        retranslateUi(Bookborrow);

        stackedWidget->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(Bookborrow);
    } // setupUi

    void retranslateUi(QDialog *Bookborrow)
    {
        Bookborrow->setWindowTitle(QCoreApplication::translate("Bookborrow", "Dialog", nullptr));
        borrowradio->setText(QCoreApplication::translate("Bookborrow", "\345\200\237\344\271\246", nullptr));
        backradio->setText(QCoreApplication::translate("Bookborrow", "\350\277\230\344\271\246", nullptr));
        queryradio->setText(QCoreApplication::translate("Bookborrow", "\346\237\245\350\257\242", nullptr));
        userlabel->setText(QCoreApplication::translate("Bookborrow", "\345\275\223\345\211\215\347\224\250\346\210\267", nullptr));
        timelabel->setText(QCoreApplication::translate("Bookborrow", "\347\263\273\347\273\237\346\227\266\351\227\264", nullptr));
        label_2->setText(QCoreApplication::translate("Bookborrow", "\347\263\273\347\273\237\346\227\266\351\227\264:", nullptr));
        label_19->setText(QCoreApplication::translate("Bookborrow", "\345\275\223\345\211\215\347\224\250\346\210\267\357\274\232", nullptr));
        label->setText(QCoreApplication::translate("Bookborrow", "\350\207\252\345\212\251\345\200\237\344\271\246\347\263\273\347\273\237", nullptr));
        QTableWidgetItem *___qtablewidgetitem = searchtableWidget->horizontalHeaderItem(0);
        ___qtablewidgetitem->setText(QCoreApplication::translate("Bookborrow", "\344\271\246\345\217\267", nullptr));
        QTableWidgetItem *___qtablewidgetitem1 = searchtableWidget->horizontalHeaderItem(1);
        ___qtablewidgetitem1->setText(QCoreApplication::translate("Bookborrow", "\344\271\246\345\220\215", nullptr));
        QTableWidgetItem *___qtablewidgetitem2 = searchtableWidget->horizontalHeaderItem(2);
        ___qtablewidgetitem2->setText(QCoreApplication::translate("Bookborrow", "\344\275\234\350\200\205", nullptr));
        QTableWidgetItem *___qtablewidgetitem3 = searchtableWidget->horizontalHeaderItem(3);
        ___qtablewidgetitem3->setText(QCoreApplication::translate("Bookborrow", "\345\207\272\347\211\210\347\244\276", nullptr));
        QTableWidgetItem *___qtablewidgetitem4 = searchtableWidget->horizontalHeaderItem(4);
        ___qtablewidgetitem4->setText(QCoreApplication::translate("Bookborrow", "\345\207\272\347\211\210\346\227\245\346\234\237", nullptr));
        QTableWidgetItem *___qtablewidgetitem5 = searchtableWidget->horizontalHeaderItem(5);
        ___qtablewidgetitem5->setText(QCoreApplication::translate("Bookborrow", "\347\212\266\346\200\201", nullptr));
        QTableWidgetItem *___qtablewidgetitem6 = searchtableWidget->horizontalHeaderItem(6);
        ___qtablewidgetitem6->setText(QCoreApplication::translate("Bookborrow", "\345\200\237\351\230\205\346\254\241\346\225\260", nullptr));
        label_1->setText(QCoreApplication::translate("Bookborrow", "\350\276\223\345\205\245\357\274\232", nullptr));
        index->setItemText(0, QCoreApplication::translate("Bookborrow", "\344\271\246\345\220\215", nullptr));
        index->setItemText(1, QCoreApplication::translate("Bookborrow", "\344\271\246\345\217\267", nullptr));
        index->setItemText(2, QCoreApplication::translate("Bookborrow", "\344\275\234\350\200\205", nullptr));

        search->setText(QCoreApplication::translate("Bookborrow", "\346\220\234\347\264\242", nullptr));
        groupBox_3->setTitle(QCoreApplication::translate("Bookborrow", "\345\275\223\345\211\215\351\200\211\346\213\251", nullptr));
        borrow->setText(QCoreApplication::translate("Bookborrow", "\345\200\237\351\230\205", nullptr));
        label_5->setText(QCoreApplication::translate("Bookborrow", "\344\271\246\345\217\267:", nullptr));
        label_7->setText(QCoreApplication::translate("Bookborrow", "\344\271\246\345\220\215:", nullptr));
        label_8->setText(QCoreApplication::translate("Bookborrow", "\344\275\234\350\200\205\357\274\232", nullptr));
        label_17->setText(QCoreApplication::translate("Bookborrow", "\345\275\223\345\211\215\345\200\237\351\230\205\344\277\241\346\201\257", nullptr));
        QTableWidgetItem *___qtablewidgetitem7 = backtable->horizontalHeaderItem(0);
        ___qtablewidgetitem7->setText(QCoreApplication::translate("Bookborrow", "\344\271\246\345\217\267", nullptr));
        QTableWidgetItem *___qtablewidgetitem8 = backtable->horizontalHeaderItem(1);
        ___qtablewidgetitem8->setText(QCoreApplication::translate("Bookborrow", "\344\271\246\345\220\215", nullptr));
        QTableWidgetItem *___qtablewidgetitem9 = backtable->horizontalHeaderItem(2);
        ___qtablewidgetitem9->setText(QCoreApplication::translate("Bookborrow", "\345\200\237\344\271\246\344\272\272", nullptr));
        QTableWidgetItem *___qtablewidgetitem10 = backtable->horizontalHeaderItem(3);
        ___qtablewidgetitem10->setText(QCoreApplication::translate("Bookborrow", "\345\200\237\344\271\246\346\227\266\351\227\264", nullptr));
        QTableWidgetItem *___qtablewidgetitem11 = backtable->horizontalHeaderItem(4);
        ___qtablewidgetitem11->setText(QCoreApplication::translate("Bookborrow", "\350\267\235\347\246\273\345\275\222\350\277\230\346\227\266\351\227\264", nullptr));
        groupBox_4->setTitle(QCoreApplication::translate("Bookborrow", "\345\275\223\345\211\215\351\200\211\346\213\251", nullptr));
        back->setText(QCoreApplication::translate("Bookborrow", "\350\277\230\344\271\246", nullptr));
        label_15->setText(QCoreApplication::translate("Bookborrow", "\344\271\246\345\217\267:", nullptr));
        label_18->setText(QCoreApplication::translate("Bookborrow", "\345\200\237\351\230\205\345\216\206\345\217\262\350\256\260\345\275\225", nullptr));
        QTableWidgetItem *___qtablewidgetitem12 = querytableWidget->horizontalHeaderItem(0);
        ___qtablewidgetitem12->setText(QCoreApplication::translate("Bookborrow", "\344\271\246\345\217\267", nullptr));
        QTableWidgetItem *___qtablewidgetitem13 = querytableWidget->horizontalHeaderItem(1);
        ___qtablewidgetitem13->setText(QCoreApplication::translate("Bookborrow", "\344\271\246\345\220\215", nullptr));
        QTableWidgetItem *___qtablewidgetitem14 = querytableWidget->horizontalHeaderItem(2);
        ___qtablewidgetitem14->setText(QCoreApplication::translate("Bookborrow", "\345\200\237\344\271\246\344\272\272", nullptr));
        QTableWidgetItem *___qtablewidgetitem15 = querytableWidget->horizontalHeaderItem(3);
        ___qtablewidgetitem15->setText(QCoreApplication::translate("Bookborrow", "\345\200\237\344\271\246\346\227\266\351\227\264", nullptr));
        QTableWidgetItem *___qtablewidgetitem16 = querytableWidget->horizontalHeaderItem(4);
        ___qtablewidgetitem16->setText(QCoreApplication::translate("Bookborrow", "\345\275\222\350\277\230\346\227\266\351\227\264", nullptr));
        QTableWidgetItem *___qtablewidgetitem17 = querytableWidget->horizontalHeaderItem(5);
        ___qtablewidgetitem17->setText(QCoreApplication::translate("Bookborrow", "\345\275\222\350\277\230\347\212\266\346\200\201", nullptr));
        QTableWidgetItem *___qtablewidgetitem18 = querytableWidget->horizontalHeaderItem(6);
        ___qtablewidgetitem18->setText(QCoreApplication::translate("Bookborrow", "\346\230\257\345\220\246\350\266\205\346\234\237", nullptr));
        QTableWidgetItem *___qtablewidgetitem19 = querytableWidget->horizontalHeaderItem(7);
        ___qtablewidgetitem19->setText(QCoreApplication::translate("Bookborrow", "\347\224\265\350\257\235", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Bookborrow: public Ui_Bookborrow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_BOOKBORROW_H
