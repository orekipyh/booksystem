#ifndef CONNECTION_H
#define CONNECTION_H

#include <QSqlDatabase>
#include <QSqlQuery>
#include <QMessageBox>
#include <QApplication>
#include <QObject>

/**
 * @brief createConnection - 创建并初始化数据库连接
 * @return 连接是否成功
 * @details 该函数负责连接SQLite数据库，创建必要的表结构并插入初始数据
 */
static bool createConnection() {
    // 创建数据库连接
    QSqlDatabase db = QSqlDatabase::addDatabase("QSQLITE");//用SQLITE驱动创建一个数据库对象叫做db
    db.setDatabaseName("library.db");

    // 打开数据库
    if (!db.open()) {
        QMessageBox::critical(nullptr, QObject::tr("Cannot open database"),
                              QObject::tr("Unable to establish a database connection."),
                              QMessageBox::Cancel);
        return false;
    }

    // 创建查询对象
    QSqlQuery query;

    // 创建book表（图书表）（编号，书名，作者，出版社，出版日期，在馆状态，借阅次数）
    query.exec("CREATE TABLE IF NOT EXISTS book (id INTEGER PRIMARY KEY, name VARCHAR(20), author VARCHAR(50), publ VARCHAR(50), date VARCHAR(20), status VARCHAR(10), time INTEGER)");
    
    // 插入初始图书数据
    query.exec("INSERT OR IGNORE INTO book VALUES(0, '简爱', '夏洛蒂·勃朗特', '上海文艺出版社', '20070801', '在馆', 0)");
    query.exec("INSERT OR IGNORE INTO book VALUES(1, '追风筝的人', '卡勒德·胡赛尼', '上海人民出版社', '200605', '在馆', 0)");
    query.exec("INSERT OR IGNORE INTO book VALUES(2, '追风筝的人', '卡勒德·胡赛尼', '上海人民出版社', '200605', '在馆', 0)");
    query.exec("INSERT OR IGNORE INTO book VALUES(3, '苏东坡传', '林语堂', '陕西师范大学出版社', '200605', '在馆', 0)");
    query.exec("INSERT OR IGNORE INTO book VALUES(4, '计算机网络', 'James F.Kurose', '机械工业出版社', '201410', '在馆', 0)");
    query.exec("INSERT OR IGNORE INTO book VALUES(5, '苏东坡传', '林语堂', '陕西师范大学出版社', '200605', '在馆', 0)");

    // 创建user表（用户表）（用户名，密码，电话，专业）
    query.exec("CREATE TABLE IF NOT EXISTS user (name VARCHAR(20) UNIQUE, passward VARCHAR(20), phone VARCHAR(20), major VARCHAR(20))");
    
    // 插入初始用户数据
    query.exec("INSERT OR IGNORE INTO user VALUES('cxq', '1', '15222668638', '计算机')");
    query.exec("INSERT OR IGNORE INTO user VALUES('cx', '1', '15222668638', '动画')");
    query.exec("INSERT OR IGNORE INTO user VALUES('c', '1', '15222668638', '计算机')");
    query.exec("INSERT OR IGNORE INTO user VALUES('oreki','pyh20060626','11451419198','计算机')");
    query.exec("INSERT OR IGNORE INTO user VALUES('natsuca','xk20040318','11451419198','音乐')");

    // 创建record表（借阅记录表）（编号，书名，借书人，借书时间，归还时间（没还为空），借书状态(未还，已还)，是否超期）
    query.exec("CREATE TABLE IF NOT EXISTS record (id INTEGER, bookname VARCHAR(50), username VARCHAR(20), botime VARCHAR(20), batime VARCHAR(20), status VARCHAR(10), overtime VARCHAR(20))");

    // 创建history表（借阅历史表/统计表）（用户专业，书名，该书的总共借阅次数）
    query.exec("CREATE TABLE IF NOT EXISTS history (major VARCHAR(20), bookname VARCHAR(50), time INTEGER)");

    return true;
}

#endif // CONNECTION_H
