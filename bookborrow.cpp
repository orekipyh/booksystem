#include "bookborrow.h"
#include "ui_bookborrow.h"
#include <QtMath>

/**
 * @brief Bookborrow::Bookborrow - 构造函数
 * @param parent 父窗口指针
 * @details 初始化借书还书对话框，设置界面属性和信号槽绑定
 */
Bookborrow::Bookborrow(QWidget *parent) :
    QDialog(parent),
    ui(new Ui::Bookborrow)
{
    ui->setupUi(this);
    setWindowTitle("自助借书系统");
    resize(QSize(1300, 800));
    doTimeUpdate();//不加这个，那么在进入借书页面的一秒内，不会显示时间，不美观

    // 初始化定时器
    timer = new QTimer(this);
    connect(timer, &QTimer::timeout, this, &Bookborrow::doTimeUpdate);
    timer->start(1000);

    // 绑定信号槽
    connect(ui->borrowradio, &QRadioButton::clicked, this, &Bookborrow::doBorrowInfo);
    connect(ui->backradio, &QRadioButton::clicked, this, &Bookborrow::doBackInfo);
    connect(ui->queryradio, &QRadioButton::clicked, this, &Bookborrow::doQueryInfo);

    connect(ui->search, &QPushButton::clicked, this, &Bookborrow::doSearchButton);
    //returnPressed是按下回车的信号
    connect(ui->searchEdit, &QLineEdit::returnPressed, this, &Bookborrow::doSearchButton);

    connect(ui->searchtableWidget, &QTableWidget::itemClicked, this, &Bookborrow::doShowBorrowArea);
    connect(ui->borrow, &QPushButton::clicked, this, &Bookborrow::doBorrowButton);

    connect(ui->backtable, &QTableWidget::itemClicked, this, &Bookborrow::doShowBackAera);
    connect(ui->back, &QPushButton::clicked, this, &Bookborrow::doBackButton);
}

/**
 * @brief Bookborrow::~Bookborrow - 析构函数
 * @details 释放UI资源
 */
Bookborrow::~Bookborrow()
{
    delete ui;
}

/**
 * @brief Bookborrow::initSystem - 初始化系统函数
 * @param name 当前用户名
 * @param major 当前用户专业
 * @param phone 当前用户手机号
 * @details 初始化界面参数和用户信息，显示当前用户名
 */
void Bookborrow::initSystem(QString name, QString major, QString phone)
{
    //自适应列宽，这样拉伸窗口的时候，这些子窗口也会跟着拉伸
    ui->searchtableWidget->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
    ui->querytableWidget->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
    ui->backtable->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);

    userName = name;
    majorr = major;
    phonee = phone;
    
    // 显示当前用户名到界面右上角
    ui->userlabel->setText(userName);
    ui->userlabel->setFocus();
}

/**
 * @brief Bookborrow::doTimeUpdate - 时间更新槽函数
 * @details 实时更新界面的日期时间显示
 */
void Bookborrow::doTimeUpdate()
{
    ui->timelabel->setText(QDateTime::currentDateTime().toString("yyyy-MM-dd hh:mm:ss"));
}

/**
 * @brief Bookborrow::doBorrowInfo - 切换到借书界面
 */
void Bookborrow::doBorrowInfo()
{
    //切换到索引0对应的页面，其他页面全部隐藏，这个索引是在可视化界面里按添加的顺序自动生成的
    ui->stackedWidget->setCurrentIndex(0);
}

/**
 * @brief Bookborrow::doBackInfo - 切换到还书界面
 * @details 同时加载未还图书列表，显示警告提示
 */
void Bookborrow::doBackInfo()
{
    ui->stackedWidget->setCurrentIndex(1);
    doShowBackResult(true);  // 用户主动切换，显示警告
}

/**
 * @brief Bookborrow::doQueryInfo - 切换到借阅查询界面
 * @details 同时加载所有借阅记录
 */
void Bookborrow::doQueryInfo()
{
    ui->stackedWidget->setCurrentIndex(2);
    doShowQueryResult();
}

/**
 * @brief Bookborrow::doSearchButton - 图书搜索槽函数
 * @details 根据搜索类型（书名/书号/作者）拼接SQL语句，执行搜索
 */
void Bookborrow::doSearchButton()
{
    QString label = ui->index->currentText();
    QString key;
    QString queryStr = "SELECT * FROM book WHERE ";
    
    if (label == "书名") {
        if (ui->searchEdit->text().isEmpty()) {
            QMessageBox::warning(this, "提示", "请输入书名关键字", QMessageBox::Cancel);
        } else {
            key = ui->searchEdit->text();
            queryStr += "name LIKE '%" + key + "%'";//拼起来是"name LIKE '%key%'"
            doShowSearchResult(queryStr);
        }
    } else if (label == "书号") {
        if (ui->searchEdit->text().isEmpty()) {
            QMessageBox::warning(this, "提示", "请输入书号关键字", QMessageBox::Cancel);
        } else {
            key = ui->searchEdit->text();
            queryStr += "id='" + key + "'";
            doShowSearchResult(queryStr);
        }
    } else if (label == "作者") {
        if (ui->searchEdit->text().isEmpty()) {
            QMessageBox::warning(this, "提示", "请输入作者关键字", QMessageBox::Cancel);
        } else {
            key = ui->searchEdit->text();
            queryStr += "author LIKE '%" + key + "%'";
            doShowSearchResult(queryStr);
        }
    }
}

/**
 * @brief Bookborrow::doShowSearchResult - 显示图书搜索结果
 * @param queryStr SQL查询语句
 * @details 执行SQL查询，将结果填充到搜索表格
 */
void Bookborrow::doShowSearchResult(QString queryStr)
{
    QSqlQuery query;
    query.prepare(queryStr);
    
    if (query.exec()) {
        ui->searchtableWidget->setRowCount(0);//把表格的行数设置为0,也就是清空原来的表格
        //如果用清空表格的函数，那么删除掉数据的行仍然残留在表格中，后续插入的时候不会消失。
        
        int index = 0;
        while (query.next()) {
            ui->searchtableWidget->insertRow(index);
            
            QTableWidgetItem* idCenter = new QTableWidgetItem(query.value(0).toString());
            idCenter->setTextAlignment(Qt::AlignCenter);
            ui->searchtableWidget->setItem(index, 0, idCenter);
            
            ui->searchtableWidget->setItem(index, 1, new QTableWidgetItem(query.value(1).toString()));
            ui->searchtableWidget->setItem(index, 2, new QTableWidgetItem(query.value(2).toString()));
            ui->searchtableWidget->setItem(index, 3, new QTableWidgetItem(query.value(3).toString()));
            ui->searchtableWidget->setItem(index, 4, new QTableWidgetItem(query.value(4).toString()));
            ui->searchtableWidget->setItem(index, 5, new QTableWidgetItem(query.value(5).toString()));
            ui->searchtableWidget->setItem(index, 6, new QTableWidgetItem(query.value(6).toString()));
            
            index++;
        }
        
        if (index == 0) {
            QMessageBox::warning(this, "提示", "未找到相关书籍");
        }
    } else {
        QMessageBox::critical(this, "错误", "搜书失败：" + query.lastError().text());
    }
}

/**
 * @brief Bookborrow::doBorrowButton - 借书确认按钮槽函数
 * @details 执行借书逻辑，更新图书状态、借阅记录、历史统计
 */
void Bookborrow::doBorrowButton()
{
    if (ui->searchbookid->text().isEmpty()) {//右边书名那一栏为空
        QMessageBox::warning(this, "提示", "请选择要借阅的图书");
        return;
    }
    
    QString bookId = ui->searchbookid->text();
    ui->searchbookid->clear();
    ui->searchbookauthor->clear();
    ui->searchbookname->clear();

    QSqlQuery query;
    query.prepare("SELECT * FROM book WHERE id=?");
    query.bindValue(0, bookId);
    query.exec();

    if (query.next()) {
        if (query.value(5).toString() == "在馆") {
            int borrowCount = query.value(6).toInt();
            QString bookName = query.value(1).toString();
            QString borrowTime = QDateTime::currentDateTime().toString("yyyy-MM-dd hh:mm:ss");
            
            if (QSqlDatabase::database().transaction()) {//原子执行的标志，要么所有语句都执行，
                //要么某个语句出错，都不执行且回滚
                bool res1, res2, res3, res4 = false, res5 = false;
                
                // 更新图书状态
                query.prepare("UPDATE book SET status=?, time=? WHERE id=?");
                query.bindValue(0, "借出");
                query.bindValue(1, ++borrowCount);
                query.bindValue(2, bookId);
                res1 = query.exec();

                // 添加借阅记录
                query.prepare("INSERT INTO record(id, bookname, username, botime, batime, status, overtime) VALUES(?, ?, ?, ?, ?, ?, ?)");
                query.bindValue(0, bookId);
                query.bindValue(1, bookName);
                query.bindValue(2, userName);
                query.bindValue(3, borrowTime);
                query.bindValue(4, "空");
                query.bindValue(5, "未还");
                query.bindValue(6, "否");
                res2 = query.exec();

                // 更新历史统计
                query.prepare("SELECT * FROM history WHERE major=? AND bookname=?");
                query.bindValue(0, majorr);
                query.bindValue(1, bookName);
                res3 = query.exec();

                if (!query.first()) {
                    // 首次借阅，添加新记录
                    query.prepare("INSERT INTO history(major, bookname, time) VALUES(?, ?, ?)");
                    query.bindValue(0, majorr);
                    query.bindValue(1, bookName);
                    query.bindValue(2, 1);
                    res4 = query.exec();
                } else {
                    // 已借阅过，更新次数
                    int timee = query.value("time").toInt();
                    query.prepare("UPDATE history SET time=? WHERE major=? AND bookname=?");
                    query.bindValue(0, ++timee);
                    query.bindValue(1, majorr);
                    query.bindValue(2, bookName);
                    res5 = query.exec();
                }

                if (res1 && res2 && res3 && (res4 || res5)) {
                    if (QSqlDatabase::database().commit()) {  // 把之前的事务全部写入数据库
                        QMessageBox::information(this, "成功", "借书成功");
                        // 实时更新搜索表格中对应书籍的状态
                        for (int row = 0; row < ui->searchtableWidget->rowCount(); ++row) {
                            if (ui->searchtableWidget->item(row, 0)->text() == bookId) {
                                // 更新状态列为"借出"
                                ui->searchtableWidget->setItem(row, 5, new QTableWidgetItem("借出"));
                                // 更新借阅次数列
                                ui->searchtableWidget->setItem(row, 6, new QTableWidgetItem(QString::number(borrowCount)));
                                break;
                            }
                        }
                        // 禁用借书按钮，因为当前选中的书已不可借
                        ui->borrow->setEnabled(false);
                    } else {
                        QMessageBox::critical(this, "错误", "操作失败，将要回滚");
                        QSqlDatabase::database().rollback();
                    }
                } else {
                    qDebug() << query.lastError();
                    QMessageBox::critical(this, "错误", "操作失败，将要回滚");
                    QSqlDatabase::database().rollback();
                }
            }
        } else {
            QMessageBox::warning(this, "提示", "该图书当前不可借");
        }
    }
}

/**
 * @brief Bookborrow::doShowBorrowArea - 选择搜索结果
 * @details 点击搜索表格行，填充借书区域的图书信息，控制借书按钮可用状态
 */
void Bookborrow::doShowBorrowArea()
{
    int row = ui->searchtableWidget->currentRow();
    ui->searchbookid->setText(ui->searchtableWidget->item(row, 0)->text());
    ui->searchbookname->setText(ui->searchtableWidget->item(row, 1)->text());
    ui->searchbookauthor->setText(ui->searchtableWidget->item(row, 2)->text());

    QString state = ui->searchtableWidget->item(row, 5)->text();
    ui->borrow->setEnabled(state == "在馆");//如果是在馆，那么借书按钮可用，否则不可用
}

/**
 * @brief Bookborrow::doShowBackResult - 显示还书列表
 * @param showWarning 是否显示未找到书籍的警告
 * @details 查询当前用户未还的图书，计算剩余借阅时间/超期，填充到还书表格
 */
void Bookborrow::doShowBackResult(bool showWarning)
{
    QSqlQuery query;
    query.prepare("SELECT * FROM record WHERE username=? AND status=? ORDER BY botime");//最早的记录在前
    query.bindValue(0, userName);
    query.bindValue(1, "未还");

    if (query.exec()) {
        ui->backtable->setRowCount(0);//清空旧的表格
        
        int index = 0;
        while (query.next()) {
            QDateTime begin_time = QDateTime::fromString(query.value(3).toString(), "yyyy-MM-dd hh:mm:ss");
            QDateTime end_time = QDateTime::currentDateTime();
            QDateTime afterOneMonth = begin_time.addMonths(1);

            qint64 end = end_time.toSecsSinceEpoch();//把end_time从QDateTime类型转换为从Unix纪元到现在的秒数
            qint64 OneMonth = afterOneMonth.toSecsSinceEpoch();
            int ndaysec = 24 * 60 * 60;//计算一天的秒数
            qint64 diff = OneMonth - end;//计算秒数差

            //qreal是浮点型，qCeil是向上取整，static_cast是安全类型转换，-1是符合常识(还有1.3天到期->还有1天到期)
            int interval = static_cast<int>(qCeil(static_cast<qreal>(diff) / ndaysec)) - 1;
            QString inter;

            if (interval < 0) {
                //arg类似于printf(%d,1)当中的,表示后面的内容是需要填充到前面去的
                inter = QString("超期%1天").arg(qAbs(interval));
            } else {
                inter = QString::number(interval);
            }

            ui->backtable->insertRow(index);
            
            QTableWidgetItem *idCenter = new QTableWidgetItem(query.value(0).toString());
            idCenter->setTextAlignment(Qt::AlignCenter);
            ui->backtable->setItem(index, 0, idCenter);
            
            ui->backtable->setItem(index, 1, new QTableWidgetItem(query.value(1).toString()));
            ui->backtable->setItem(index, 2, new QTableWidgetItem(query.value(2).toString()));
            ui->backtable->setItem(index, 3, new QTableWidgetItem(query.value(3).toString()));
            ui->backtable->setItem(index, 4, new QTableWidgetItem(inter));
            
            index++;
        }
        
        // 只在用户主动切换到还书页面时显示警告，借书/还书成功后不显示
        if (index == 0 && showWarning) {
            QMessageBox::warning(this, "提示", "未找到您的未还借阅信息");
        }
    } else {
        QMessageBox::critical(this, "错误", "显示还书结果失败：" + query.lastError().text());
    }
}

/**
 * @brief Bookborrow::doShowBackAera - 选择还书列表
 * @details 点击还书表格行，填充还书区域的图书编号
 */
void Bookborrow::doShowBackAera()
{
    int row = ui->backtable->currentRow();
    ui->backbookid->setText(ui->backtable->item(row, 0)->text());
}

/**
 * @brief Bookborrow::doBackButton - 还书确认按钮槽函数
 * @details 执行还书逻辑，更新图书状态、借阅记录
 */
void Bookborrow::doBackButton()
{
    if (ui->backbookid->text().isEmpty()) {
        QMessageBox::warning(this, "提示", "请选择要还的图书");
        return;
    }
    
    QString bookId = ui->backbookid->text();
    ui->backbookid->clear();

    QSqlQuery query;
    query.prepare("SELECT * FROM book WHERE id=?");
    query.bindValue(0, bookId);
    query.exec();
    
    if (!query.next() || query.value(5).toString() != "借出") {
        QMessageBox::critical(this, "错误", "没有借过该书！");
        return;
    }
    
    QString backTime = QDateTime::currentDateTime().toString("yyyy-MM-dd hh:mm:ss");
    
    if (QSqlDatabase::database().transaction()) {
        bool res1, res2;
        
        // 更新图书状态
        query.prepare("UPDATE book SET status=? WHERE id=?");
        query.bindValue(0, "在馆");
        query.bindValue(1, bookId);
        res1 = query.exec();

        // 更新借阅记录
        query.prepare("UPDATE record SET batime=?, status=? WHERE id=? AND username=? AND status=?");
        query.bindValue(0, backTime);
        query.bindValue(1, "已还");
        query.bindValue(2, bookId);
        query.bindValue(3, userName);
        query.bindValue(4, "未还");
        res2 = query.exec();

        if (res1 && res2) {
            //在transaction当中，exec()只是把修改写入缓存，只有commit之后，修改才能写入数据库
            //如果exec单独在transaction外使用，那么就直接修改数据库，不会存入缓存
            if (QSqlDatabase::database().commit()) {
                QMessageBox::information(this, "成功", "还书成功");
                // 实时更新借书界面搜索表格中对应书籍的状态
                for (int row = 0; row < ui->searchtableWidget->rowCount(); ++row) {
                    if (ui->searchtableWidget->item(row, 0)->text() == bookId) {
                        // 更新状态列为"在馆"
                        ui->searchtableWidget->setItem(row, 5, new QTableWidgetItem("在馆"));
                        break;
                    }
                }
                doShowBackResult(false);  // 还书成功后不显示警告
            } else {
                QMessageBox::critical(this, "错误", "操作失败，将要回滚");
                QSqlDatabase::database().rollback();
            }
        } else {
            qDebug() << query.lastError();
            QMessageBox::critical(this, "错误", "操作失败，将要回滚");
            QSqlDatabase::database().rollback();
        }
    }
}

/**
 * @brief Bookborrow::doShowQueryResult - 显示借阅查询结果
 * @details 查询当前用户所有借阅记录，填充到查询表格
 */
void Bookborrow::doShowQueryResult()
{
    QSqlQuery query;
    query.prepare("SELECT * FROM record WHERE username=? ORDER BY botime");
    query.bindValue(0, userName);
    
    if (query.exec()) {
        ui->querytableWidget->setRowCount(0);
        
        int index = 0;
        while (query.next()) {
            ui->querytableWidget->insertRow(index);
            
            QTableWidgetItem *idCenter = new QTableWidgetItem(query.value(0).toString());
            idCenter->setTextAlignment(Qt::AlignCenter);
            ui->querytableWidget->setItem(index, 0, idCenter);
            
            ui->querytableWidget->setItem(index, 1, new QTableWidgetItem(query.value(1).toString()));
            ui->querytableWidget->setItem(index, 2, new QTableWidgetItem(query.value(2).toString()));
            ui->querytableWidget->setItem(index, 3, new QTableWidgetItem(query.value(3).toString()));
            ui->querytableWidget->setItem(index, 4, new QTableWidgetItem(query.value(4).toString()));
            ui->querytableWidget->setItem(index, 5, new QTableWidgetItem(query.value(5).toString()));
            ui->querytableWidget->setItem(index, 6, new QTableWidgetItem(query.value(6).toString()));
            ui->querytableWidget->setItem(index, 7, new QTableWidgetItem(phonee));
            
            index++;
        }
        
        if (index == 0) {
            QMessageBox::warning(this, "提示", "未找到您的借阅信息");
        }
    } else {
        QMessageBox::critical(this, "错误", "查询信息失败：" + query.lastError().text());
    }
}
