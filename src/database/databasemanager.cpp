#include "databasemanager.h"
#include <QSqlDatabase>
#include <QSqlQuery>
#include <QSqlError>
#include <QDebug>

// 实现初始化函数
bool databasemanager::initDatabase() {
    // 1. 检查并建立数据库连接
    if (QSqlDatabase::contains("qt_sql_default_connection")) {
        QSqlDatabase::database("qt_sql_default_connection");
    } else {
        QSqlDatabase::addDatabase("QSQLITE");
    }

    QSqlDatabase db = QSqlDatabase::database();
    // 确保路径正确，如果文件夹不存在请手动创建 E:/qt/SmartRead/data/
    db.setDatabaseName("E:/qt/SmartRead/data/library.db");

    if (!db.open()) {
        qDebug() << "无法打开数据库:" << db.lastError().text();
        return false;
    }

    QSqlQuery query;

    // 2. 启用外键支持（SQLite 默认不启用，这对于多表关联很重要）
    query.exec("PRAGMA foreign_keys = ON;");

    // 3. 创建分类表 (Categories)
    // 用于给图书分类，如：计算机、文学、哲学等
    query.exec("CREATE TABLE IF NOT EXISTS Categories ("
               "id INTEGER PRIMARY KEY AUTOINCREMENT, "
               "name TEXT UNIQUE)");

    // 预插入一些基础分类（如果不存在）
    query.exec("INSERT OR IGNORE INTO Categories (name) VALUES ('计算机')");
    query.exec("INSERT OR IGNORE INTO Categories (name) VALUES ('文学')");
    query.exec("INSERT OR IGNORE INTO Categories (name) VALUES ('哲学')");
    query.exec("INSERT OR IGNORE INTO Categories (name) VALUES ('艺术')");

    // 4. 修改/创建图书表 (Books)
    // 增加了 category_id 字段用于关联 Categories 表
    query.exec("CREATE TABLE IF NOT EXISTS Books ("
               "isbn TEXT PRIMARY KEY, "
               "title TEXT, "
               "category_id INTEGER, "
               "FOREIGN KEY(category_id) REFERENCES Categories(id))");

    // 5. 创建读者表 (Readers)
    // 用于记录借书人的信息
    query.exec("CREATE TABLE IF NOT EXISTS Readers ("
               "reader_id INTEGER PRIMARY KEY AUTOINCREMENT, "
               "name TEXT NOT NULL, "
               "phone TEXT)");

    // 6. 创建借阅记录表 (Borrowing)
    // 关联了图书 (isbn) 和 读者 (reader_id)
    query.exec("CREATE TABLE IF NOT EXISTS Borrowing ("
               "id INTEGER PRIMARY KEY AUTOINCREMENT, "
               "book_isbn TEXT, "
               "reader_id INTEGER, "
               "borrow_date DATE DEFAULT CURRENT_DATE, "
               "is_returned INTEGER DEFAULT 0, " // 0表示未还，1表示已还
               "FOREIGN KEY(book_isbn) REFERENCES Books(isbn), "
               "FOREIGN KEY(reader_id) REFERENCES Readers(reader_id))");

    qDebug() << "数据库各表初始化成功！";
    return true;
}
