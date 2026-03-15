#ifndef CONNECTION_H  // 头文件保护宏，防止重复包含
#define CONNECTION_H

// 引入数据库操作相关头文件
#include <QSqlDatabase>  // 用于创建和管理数据库连接
#include <QSqlQuery>     // 用于执行SQL语句
#include <QMessageBox>   // 用于弹出提示框（如数据库连接失败提示）
#include <QApplication>  // 提供qApp全局指针，用于翻译文本
#include <QObject>       // 提供tr翻译函数，支持多语言

// 静态函数：创建并初始化数据库连接，返回值表示连接是否成功
static bool createConnection(){
    // 定义数据库对象
    QSqlDatabase db;

    // 指定使用SQLite数据库驱动（SQLite是轻量级嵌入式数据库）
    db = QSqlDatabase::addDatabase("QSQLITE");

    // 设置数据库文件名称（相对路径，会在程序运行目录生成library.db文件）
    db.setDatabaseName("library.db");

    // 尝试打开数据库，如果打开失败则弹出错误提示
    if (!db.open()) {
        // 弹出临界错误提示框：标题、内容、取消按钮
        QMessageBox::critical(0, qApp->tr("Cannot open database"),
                              qApp->tr("Unable to establish a database connection."
                                       ), QMessageBox::Cancel);
        return false;  // 数据库打开失败，返回false
    }

    // 创建SQL查询对象，用于执行后续的建表和插入数据操作，query是专门用来执行sql语句的类
    QSqlQuery query;

    // 1. 创建book表（图书表）
    // 字段说明：id(主键)、name(书名)、author(作者)、publ(出版社)、date(出版日期)、status(馆藏状态)、time(借阅时长)
    query.exec(QObject::tr("create table book (id int primary key,name varchar(20),author vchar,publ vchar,date vchar,status vchar,time int )"));
    // 插入图书数据（初始化测试数据）
    query.exec(QObject::tr("insert into book values(0, '简爱','夏洛蒂·勃朗特','上海文艺出版社','20070801','在馆',0)"));
    query.exec(QObject::tr("insert into book values(1, '追风筝的人','卡勒德·胡赛尼','上海人民出版社','200605','在馆',0)"));
    query.exec(QObject::tr("insert into book values(2, '追风筝的人','卡勒德·胡赛尼','上海人民出版社','200605','在馆',0)"));
    query.exec(QObject::tr("insert into book values(3, '苏东坡传','林语堂','陕西师范大学出版社','200605','在馆',0)"));
    query.exec(QObject::tr("insert into book values(4, '计算机网络','James F.Kurose','机械工业出版社','201410','在馆',0)"));
    query.exec(QObject::tr("insert into book values(5, '苏东坡传','林语堂','陕西师范大学出版社','200605','在馆',0)"));

    // 2. 创建user表（用户表）
    // 字段说明：name(用户名，唯一)、passward(密码)、phone(手机号)、major(专业)
    query.exec(QObject::tr("create table user (name vchar unique,passward vchar,phone vchar,major vchar)"));
    // 插入用户数据（初始化测试账号）
    query.exec(QObject::tr("insert into user values('cxq','1','15222668638','计算机')"));
    query.exec(QObject::tr("insert into user values('cx','1','15222668638','动画')"));
    query.exec(QObject::tr("insert into user values('c','1','15222668638','计算机')"));

    // 3. 创建record表（借阅记录表）
    // 字段说明：id(编号)、bookname(图书名)、username(用户名)、botime(借阅时间)、batime(归还时间)、status(借阅状态)、overtime(超期时间)
    query.exec(QObject::tr("create table record (id int , bookname vchar, username vchar, botime vchar,batime vchar,status vchar,overtime vchar)"));

    // 4. 创建history表（借阅历史表/统计表）
    // 字段说明：major(专业)、bookname(图书名)、time(借阅次数/时长)
    query.exec(QObject::tr("create table history (major vchar ,bookname vchar , time int)"));

    // 数据库连接和初始化全部成功，返回true
    return true;
}

#endif // CONNECTION_H  // 头文件保护宏结束
