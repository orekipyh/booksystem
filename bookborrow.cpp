#include "bookborrow.h"
#include "ui_bookborrow.h"
#include <QtMath> // 数学运算头文件（本文件暂未实际使用）

// 借书还书对话框构造函数，初始化界面、定时器、信号槽绑定
Bookborrow::Bookborrow(QWidget *parent) :
    QDialog(parent),
    ui(new Ui::Bookborrow)
{
    ui->setupUi(this);          // 初始化UI界面
    setWindowTitle("自助借书系统"); // 设置窗口标题
    this->resize(QSize(1300, 800)); // 设置窗口大小
    doTimeUpdate();             // 初始化时间显示，它没有用connect函数，因为时间是一直显示的，无需通过按钮触发

    // 初始化定时器，用于实时更新时间
    //为啥不把下面这三句放到doTimeUpdate内部？
    //doTimeUpdate函数每时每刻都在被调用，每调用一次，就要new一个timer，会内存泄漏
    //下面这三句话是定时器的初始化，而doTimeUpdate是显示定时器，二者分工不同
    timer=new QTimer(this);
    //timeout的作用是：每隔一段时间发送该信号，下面的1000ms就是间隔时间
    connect(timer,SIGNAL(timeout()),this,SLOT(doTimeUpdate()));
    timer->start(1000); // 定时器启动，间隔1秒

    // 绑定单选按钮点击信号，切换对应功能界面
    connect(ui->borrowradio,SIGNAL(clicked(bool)),this,SLOT(doBorrowInfo()));
    connect(ui->backradio,SIGNAL(clicked(bool)),this,SLOT(doBackInfo()));
    connect(ui->queryradio,SIGNAL(clicked(bool)),this,SLOT(doQueryInfo()));

    // 绑定搜索框回车/点击信号到搜索函数
    connect(ui->search,SIGNAL(returnPressed(bool)),this,SLOT(doSearchButton()));
    connect(ui->search,SIGNAL(clicked(bool)),this,SLOT(doSearchButton()));

    // 绑定图书搜索表格点击信号，填充借书区域信息
    connect(ui->searchtableWidget,SIGNAL(itemClicked(QTableWidgetItem*)),this,SLOT(doShowBorrowArea()));
    connect(ui->borrow,SIGNAL(clicked(bool)),this,SLOT(doBorrowButton())); // 借书按钮绑定

    // 绑定还书表格点击信号，填充还书区域信息
    connect(ui->backtable,SIGNAL(itemClicked(QTableWidgetItem*)),this,SLOT(doShowBackAera()));
    connect(ui->back,SIGNAL(clicked(bool)),this,SLOT(doBackButton())); // 还书按钮绑定
}

// 析构函数，释放UI资源
Bookborrow::~Bookborrow()
{
    delete ui;
}

// 系统初始化函数，接收用户信息，初始化界面参数
void Bookborrow::initSystem(QString name,QString major,QString phone){
    ui->searchtableWidget->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
    ui->querytableWidget->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
    ui->backtable->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);

    userName = name;
    majorr=major;
    phonee=phone;
    ui->userlabel->setFocus();
}

// 时间更新槽函数，实时更新界面的日期时间显示
void Bookborrow::doTimeUpdate(){
    ui->timelabel->setText(QDateTime::currentDateTime().toString("yyyy-MM-dd hh:mm:ss"));
}

// 切换到借书界面槽函数
void Bookborrow::doBorrowInfo(){
    ui->stackedWidget->setCurrentIndex(0);
}

// 切换到还书界面槽函数，同时加载未还图书列表
void Bookborrow::doBackInfo(){
    ui->stackedWidget->setCurrentIndex(1);
    doShowBackResult();
}

// 切换到借阅查询界面槽函数，同时加载所有借阅记录
void Bookborrow::doQueryInfo(){
    ui->stackedWidget->setCurrentIndex(2);
    doShowQueryResult();
}

// 图书搜索槽函数：根据搜索类型（书名/书号/作者）拼接SQL语句，执行搜索
void Bookborrow::doSearchButton(){
    QString label=ui->index->currentText();
    QString key;
    QString queryStr = "select * from book where ";
    if(label == "书名")
    {
        if(ui->searchEdit->text().isEmpty())
            QMessageBox::warning(this,"Failed","请输入书名关键字",QMessageBox::Cancel);
        else
        {
            key=ui->searchEdit->text();
            queryStr+="name LIKE '%"+key+"%'";
            doShowSearchResult(queryStr);
        }
    }
    else if(label == "书号")
    {
        if(ui->searchEdit->text().isEmpty())
            QMessageBox::warning(this,"Failed","请输入书号关键字",QMessageBox::Cancel);
        else
        {
            key = ui->searchEdit->text();
            queryStr+="id='"+key+"'";
            doShowSearchResult(queryStr);
        }
    }
    else if(label == "作者")
    {
        if(ui->searchEdit->text().isEmpty())
            QMessageBox::warning(this,"Failed","请输入作者关键字",QMessageBox::Cancel);
        else
        {
            key = ui->searchEdit->text();
            queryStr+="author LIKE '%"+key+"%'";
            doShowSearchResult(queryStr);
        }
    }
}

// 显示图书搜索结果槽函数：执行SQL查询，将结果填充到搜索表格
void Bookborrow::doShowSearchResult(QString queryStr){
    QSqlQuery query;
    query.prepare(queryStr);
    if(query.exec())
    {
        int index=0;
        int rows=ui->searchtableWidget->rowCount();
        for(int i=0;i<rows;i++)
            ui->searchtableWidget->removeRow(0);
        if(query.size())
        {
            while(query.next())
            {
                ui->searchtableWidget->insertRow(index);
                QTableWidgetItem* idCenter = new QTableWidgetItem(query.value(0).toString());
                idCenter->setTextAlignment(Qt::AlignCenter);
                ui->searchtableWidget->setItem(index,0,idCenter);
                ui->searchtableWidget->setItem(index,1,new QTableWidgetItem(query.value(1).toString()));
                ui->searchtableWidget->setItem(index,2,new QTableWidgetItem(query.value(2).toString()));
                ui->searchtableWidget->setItem(index,3,new QTableWidgetItem(query.value(3).toString()));
                ui->searchtableWidget->setItem(index,4,new QTableWidgetItem(query.value(4).toString()));
                ui->searchtableWidget->setItem(index,5,new QTableWidgetItem(query.value(5).toString()));
                ui->searchtableWidget->setItem(index,6,new QTableWidgetItem(query.value(6).toString()));
                index++;
            }
        }
        else
        {
            QMessageBox::warning(this,"Failed","未找到相关书籍");
        }
    }
    else
    {
        QMessageBox::critical(this,"Error","搜书失败");
    }
}

// 借书确认按钮槽函数：执行借书逻辑，更新图书状态、借阅记录、历史统计
void Bookborrow::doBorrowButton(){
    QString bookId;
    if(ui->searchbookid->text().isEmpty())
        QMessageBox::warning(this,"Failed","请选择要借阅的图书");
    else
    {
        bookId = ui->searchbookid->text();
        ui->searchbookid->clear();
        ui->searchbookauthor->clear();
        ui->searchbookname->clear();

        QSqlQuery query;
        query.prepare("select * from book where id=?");
        query.bindValue(0,bookId);
        query.exec();

        if(query.size())
        {
            query.next();
            if(query.value(5).toString()=="在馆")
            {
                int borrowCount = query.value(6).toInt();
                QString bookName = query.value(1).toString();
                QString borrowTime=QDateTime::currentDateTime().toString("yyyy-MM-dd hh:mm:ss");
                if(QSqlDatabase::database().transaction())
                {
                    bool res1,res2,res3,res4,res5;
                    query.prepare("update book set status=?,time=? where id=?");
                    query.bindValue(0,"借出");
                    query.bindValue(1,++borrowCount);
                    query.bindValue(2,bookId);
                    res1=query.exec();

                    query.prepare("insert into record(id,bookname,username,botime,batime,status,overtime"
                                  " values(?,?,?,?,?,?,?)");
                    query.bindValue(0,bookId);
                    query.bindValue(1,bookName);
                    query.bindValue(2,userName);
                    query.bindValue(3,borrowTime);
                    query.bindValue(4,"空");
                    query.bindValue(5,"未还");
                    query.bindValue(6,"否");
                    res2 = query.exec();

                    query.prepare("select * from history where major=? and bookname=?");
                    query.bindValue(0,majorr);
                    query.bindValue(1,bookName);
                    res3 = query.exec();

                    if(!query.first())
                    {
                        query.prepare("insert into history(major,bookname,time) values(?,?,?)");
                        query.bindValue(0,majorr);
                        query.bindValue(1,bookName);
                        query.bindValue(2,1);
                        res4 = query.exec();
                    }
                    else
                    {
                        int timee=query.value("time").toInt();
                        query.prepare("update history set time=? where major=? and bookname=?");
                        query.bindValue(0,++timee);
                        query.bindValue(1,majorr);
                        query.bindValue(2,bookName);
                        res5 = query.exec();
                    }

                    if(res1 && res2 && res3 && (res4 || res5))
                    {
                        if(!QSqlDatabase::database().commit())
                        {
                            QMessageBox::critical(this,"Error","操作失败，将要回滚");
                            if(!QSqlDatabase::database().rollback())
                                QMessageBox::critical(this,"Error","回滚失败");
                        }
                        else
                        {
                            QMessageBox::information(this,"Success","借书成功");
                            doShowBackResult();
                        }
                    }
                    else
                    {
                        qDebug()<<query.lastError();
                        QMessageBox::critical(this,"Error","操作失败，将要回滚");
                        if(!QSqlDatabase::database().rollback())
                        {
                            QMessageBox::critical(this,"Error","回滚失败");
                            qDebug()<<QSqlDatabase::database().lastError();
                        }
                    }
                }
            }
            else
                qDebug()<<"not found";
        }
    }
}



// 选择搜索结果槽函数：点击搜索表格行，填充借书区域的图书信息，控制借书按钮可用状态
void Bookborrow::doShowBorrowArea(){
    int row=ui->searchtableWidget->currentRow();
    ui->searchbookid->setText(ui->searchtableWidget->item(row,0)->text());
    ui->searchbookname->setText(ui->searchtableWidget->item(row,1)->text());
    ui->searchbookauthor->setText(ui->searchtableWidget->item(row,2)->text());

    QString state=ui->searchtableWidget->item(row,5)->text();
    if(state=="借出" || state=="修补" || state=="淘汰")
        ui->borrow->setEnabled(false);
    else
        ui->borrow->setEnabled(true);
}

// 显示还书列表槽函数：查询当前用户未还的图书，计算剩余借阅时间/超期，填充到还书表格
void Bookborrow::doShowBackResult(){
    QSqlQuery query;
    // 查询当前用户状态为“未还”的借阅记录，按借阅时间排序
    query.prepare("select * from record where username=? and status=? order by botime");
    query.bindValue(0, userName);
    query.bindValue(1, "未还");

    if(query.exec()){ // 执行查询成功
        // 【修改1：简化表格清空逻辑】
        ui->backtable->setRowCount(0); // 直接清空所有行，替代循环删除

        // 【修改2：兼容query.size()的替代方案】
        bool hasRecord = false;
        if (query.first()) { // 先判断是否有记录
            hasRecord = true;
            query.seek(0); // 重置游标到第一条记录
        }

        int index = 0;
        // 如果查询结果集不为空（即有借阅记录）
        if(hasRecord){
            // 遍历查询结果集中的每一条记录（逐行读取）
            while(query.next()){
                // 解析借阅时间、当前时间、借阅1个月后的时间
                // 从数据库第4列（索引从0开始）读取字符串，转换为QDateTime格式的借阅开始时间
                QDateTime begin_time = QDateTime::fromString(query.value(3).toString(), "yyyy-MM-dd hh:mm:ss");
                // 获取当前系统时间（还书时间）
                QDateTime end_time = QDateTime::currentDateTime();
                // 计算借阅1个月后的时间（应还时间 = 借阅时间+1个月）
                QDateTime afterOneMonth = begin_time.addMonths(1);

                // 转换为时间戳（秒数），便于计算时间差
                qint64 end = end_time.toSecsSinceEpoch();    // 当前时间戳
                qint64 OneMonth = afterOneMonth.toSecsSinceEpoch(); // 应还时间戳
                int ndaysec = 24*60*60; // 一天的总秒数：86400
                qint64 diff = OneMonth - end; // 应还与当前时间的秒数差

                // 计算剩余借阅天数（向上取整）
                int interval = static_cast<int>(qCeil(static_cast<qreal>(diff)/ndaysec)) - 1;
                QString inter; // 用于存储最终显示的文本：剩余天数 或 "超期"

                // 【修改3：修正超期判断逻辑】
                if(interval < 0){
                    inter = QString("超期%1天").arg(qAbs(interval)); // 显示具体超期天数
                } else {
                    inter = QString::number(interval); // 剩余天数
                }

                // 将记录填充到还书表格
                ui->backtable->insertRow(index);
                // 书号居中显示
                QTableWidgetItem *idCenter = new QTableWidgetItem(query.value(0).toString());
                idCenter->setTextAlignment(Qt::AlignCenter);
                ui->backtable->setItem(index, 0, idCenter);
                // 填充图书名、用户名、借阅时间、剩余时间/超期
                ui->backtable->setItem(index, 1, new QTableWidgetItem(query.value(1).toString()));
                ui->backtable->setItem(index, 2, new QTableWidgetItem(query.value(2).toString()));
                ui->backtable->setItem(index, 3, new QTableWidgetItem(query.value(3).toString()));
                ui->backtable->setItem(index, 4, new QTableWidgetItem(inter));
                index++;
            }
        } else {
            // 【修改4：修正括号匹配，无记录时弹出提示】
            QMessageBox::warning(this, "提示", "未找到您的未还借阅信息");
        }
    } else {
        // 查询失败，弹出错误提示
        QMessageBox::critical(this, "错误", "显示还书结果失败：" + query.lastError().text());
        // 【优化：添加错误详情，便于调试】
    }
}

// 选择还书列表槽函数：点击还书表格行，填充还书区域的图书编号
void Bookborrow::doShowBackAera(){
    int row = ui->backtable->currentRow();
    ui->backbookid->setText(ui->backtable->item(row,0)->text());
}

// 还书确认按钮槽函数：执行还书逻辑，更新图书状态、借阅记录
void Bookborrow::doBackButton(){
    QString bookId; // 要归还的图书编号
    // 非空校验：未选择图书则弹出提示
    if(ui->backbookid->text().isEmpty()){
        QMessageBox::warning(this,"Failed","请选择要还的图书");
    }else{
        bookId=ui->backbookid->text();
        ui->backbookid->clear(); // 清空还书区域的书号

        // 查询该图书的详细信息
        QSqlQuery query;
        query.prepare("select * from book where id=? ");
        query.bindValue(0,bookId);
        query.exec();
        query.next();

        // 校验图书状态：非“借出”状态则无法归还
        if(!query.size()||query.value(5).toString()=="在馆"||query.value(5).toString()=="淘汰"||query.value(5).toString()=="修补"){
            QMessageBox::critical(this,"Error","没并有借过该书！");
        }
        else {
            // 获取当前时间作为归还时间
            QString backTime=QDateTime::currentDateTime().toString("yyyy-MM-dd hh:mm:ss");
            // 开启数据库事务，保证多表操作原子性
            if(QSqlDatabase::database().transaction()){
                bool res1,res2; // 标记各操作是否成功

                // 操作1：更新图书表，将状态改为“在馆”
                query.prepare("update book set status=? where id=?");
                query.bindValue(0,"在馆");
                query.bindValue(1,bookId);
                res1=query.exec();

                // 操作2：查询该图书的最新借阅记录（防止同书多借）
                QSqlQuery query;
                query.prepare("select * from record where id=? ");
                query.bindValue(0,bookId);
                query.exec();
                query.last(); // 取最后一条记录（最新借阅）

                // 操作3：更新借阅记录，设置归还时间、状态改为“已还”
                query.prepare("update record set batime=?,status=? where id=?");
                query.bindValue(0,backTime);
                query.bindValue(1,"已还");
                query.bindValue(2,bookId);
                res2=query.exec();

                // 若所有操作成功，提交事务
                if(res1&&res2){
                    if(!QSqlDatabase::database().commit()){
                        QMessageBox::critical(this,"Error","操作失败，将要回滚");
                        if(!QSqlDatabase::database().rollback()){
                            QMessageBox::critical(this,"Error","回滚失败");
                        }
                    }else{
                        doShowBackResult(); // 刷新还书列表
                    }
                }else{
                    // 操作失败，输出错误信息并回滚事务
                    qDebug()<<query.lastError();
                    QMessageBox::critical(this,"Error","操作失败，将要回滚");
                    if(!QSqlDatabase::database().rollback()){
                        QMessageBox::critical(this,"Error","回滚失败");
                        qDebug()<<QSqlDatabase::database().lastError();
                    }
                }
            }
        }
    }
}

// 显示借阅查询结果槽函数：查询当前用户所有借阅记录，填充到查询表格
void Bookborrow::doShowQueryResult(){
    QSqlQuery query;
    // 查询当前用户所有借阅记录，按借阅时间排序
    query.prepare("select * from record where username=? order by botime");
    query.bindValue(0,userName);
    if(query.exec()){ // 执行查询成功
        int index=0;
        // 清空查询表格原有数据
        int rows=ui->querytableWidget->rowCount();
        for(int i=0;i<rows;i++){
            ui->querytableWidget->removeRow(0);
        }
        // 若查询到记录，逐行填充到表格
        if(query.size()){
            while(query.next()){
                ui->querytableWidget->insertRow(index);
                // 书号居中显示
                QTableWidgetItem *idCenter = new QTableWidgetItem(query.value(0).toString());
                idCenter->setTextAlignment(Qt::AlignCenter);
                ui->querytableWidget->setItem(index,0,idCenter);
                // 填充图书名、用户名、借阅时间、归还时间、借阅状态、超期标记、手机号
                ui->querytableWidget->setItem(index,1,new QTableWidgetItem(query.value(1).toString()));
                ui->querytableWidget->setItem(index,2,new QTableWidgetItem(query.value(2).toString()));
                ui->querytableWidget->setItem(index,3,new QTableWidgetItem(query.value(3).toString()));
                ui->querytableWidget->setItem(index,4,new QTableWidgetItem(query.value(4).toString()));
                ui->querytableWidget->setItem(index,5,new QTableWidgetItem(query.value(5).toString()));
                ui->querytableWidget->setItem(index,6,new QTableWidgetItem(query.value(6).toString()));
                ui->querytableWidget->setItem(index,7,new QTableWidgetItem(phonee));
                index++;
            }
        }else{
            // 无借阅记录，弹出提示
            QMessageBox::warning(this,"Failed","未找到您的借阅信息");
        }
    }else{
        // 查询失败，弹出错误提示
        QMessageBox::critical(this,"Error","查询信息失败");
    }
}
