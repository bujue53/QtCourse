#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QSqlRelation>
#include <QSqlQuery>
#include <QSqlError>
#include <QMessageBox>
#include <QDebug>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::mainwindow)
{
    ui->setupUi(this);

    // 1. 初始化三套模型
    setupBookModel();
    setupBorrowModel();
    setupReaderModel();

    // 2. 初始进入主菜单 (Index 0)
    ui->stackedWidget->setCurrentIndex(0);
}

MainWindow::~MainWindow()
{
    delete ui;
}

// ===================== 1. 模型初始化逻辑 =====================

void MainWindow::setupBookModel()
{
    bookModel = new QSqlRelationalTableModel(this);
    bookModel->setTable("Books");
    // 关联：Books表的第3列(分类ID) 关联 Categories表的 id, 显示 name
    bookModel->setRelation(2, QSqlRelation("Categories", "id", "name"));
    bookModel->setEditStrategy(QSqlTableModel::OnManualSubmit);
    bookModel->select();

    ui->tableView_books->setModel(bookModel);
    ui->tableView_books->setItemDelegate(new QSqlRelationalDelegate(ui->tableView_books));
    ui->tableView_books->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);

    bookModel->setHeaderData(0, Qt::Horizontal, "ISBN编号");
    bookModel->setHeaderData(1, Qt::Horizontal, "图书名称");
    bookModel->setHeaderData(2, Qt::Horizontal, "所属分类");

    // 初始化分类下拉框
    ui->combo_category->setModel(bookModel->relationModel(2));
    ui->combo_category->setModelColumn(1);
}

void MainWindow::setupBorrowModel()
{
    borrowModel = new QSqlRelationalTableModel(this);
    borrowModel->setTable("Borrowing");
    // 关联图书名
    borrowModel->setRelation(1, QSqlRelation("Books", "isbn", "title"));
    // 关联读者名
    borrowModel->setRelation(2, QSqlRelation("Readers", "reader_id", "name"));

    borrowModel->setEditStrategy(QSqlTableModel::OnManualSubmit);
    borrowModel->select();

    ui->tableView_borrow_records->setModel(borrowModel);
    ui->tableView_borrow_records->setItemDelegate(new QSqlRelationalDelegate(ui->tableView_borrow_records));
    ui->tableView_borrow_records->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);

    borrowModel->setHeaderData(1, Qt::Horizontal, "借阅图书");
    borrowModel->setHeaderData(2, Qt::Horizontal, "借书人");
    borrowModel->setHeaderData(3, Qt::Horizontal, "借阅日期");
    borrowModel->setHeaderData(4, Qt::Horizontal, "归还状态");
}

void MainWindow::setupReaderModel()
{
    readerModel = new QSqlTableModel(this);
    readerModel->setTable("Readers");
    readerModel->setEditStrategy(QSqlTableModel::OnManualSubmit);
    readerModel->select();

    ui->tableView_readers->setModel(readerModel);
    ui->tableView_readers->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);

    readerModel->setHeaderData(1, Qt::Horizontal, "姓名");
    readerModel->setHeaderData(2, Qt::Horizontal, "联系电话");
}

// ===================== 2. 统计报表逻辑 =====================

void MainWindow::updateStatistics()
{
    QSqlQuery query;

    query.exec("SELECT COUNT(*) FROM Books");
    if(query.next()) ui->lbl_stat_books->setText(QString("图书总数：%1").arg(query.value(0).toInt()));

    query.exec("SELECT COUNT(*) FROM Readers");
    if(query.next()) ui->lbl_stat_readers->setText(QString("读者总数：%1").arg(query.value(0).toInt()));

    query.exec("SELECT COUNT(*) FROM Borrowing");
    if(query.next()) ui->lbl_stat_borrowed->setText(QString("累计借阅：%1").arg(query.value(0).toInt()));

    query.exec("SELECT COUNT(*) FROM Borrowing WHERE is_returned = 0");
    if(query.next()) ui->lbl_stat_unreturned->setText(QString("当前未还：%1").arg(query.value(0).toInt()));
}

// ===================== 3. 页面导航逻辑 =====================

void MainWindow::on_btn_nav_books_clicked() { ui->stackedWidget->setCurrentIndex(4); bookModel->select(); }
void MainWindow::on_btn_nav_readers_clicked() { ui->stackedWidget->setCurrentIndex(2); readerModel->select(); }
void MainWindow::on_btn_nav_stats_clicked() { ui->stackedWidget->setCurrentIndex(3); updateStatistics(); }

void MainWindow::on_btn_nav_records_clicked()
{
    ui->stackedWidget->setCurrentIndex(1);
    // 刷新借阅页的下拉框数据
    QSqlQuery query;
    ui->combo_book_borrow->clear();
    query.exec("SELECT title FROM Books");
    while(query.next()) ui->combo_book_borrow->addItem(query.value(0).toString());

    ui->combo_reader_borrow->clear();
    query.exec("SELECT name FROM Readers");
    while(query.next()) ui->combo_reader_borrow->addItem(query.value(0).toString());

    borrowModel->select();
}

// 所有返回按钮
void MainWindow::on_btn_back_to_menu_clicked() { ui->stackedWidget->setCurrentIndex(0); }
void MainWindow::on_btn_back_menu_2_clicked() { ui->stackedWidget->setCurrentIndex(0); }
void MainWindow::on_btn_back_menu_readers_clicked() { ui->stackedWidget->setCurrentIndex(0); }
void MainWindow::on_btn_back_menu_stats_clicked() { ui->stackedWidget->setCurrentIndex(0); }

// ===================== 4. 核心功能操作 =====================

// --- 图书管理：添加 ---
void MainWindow::on_btn_add_clicked()
{
    QString isbn = ui->edit_isbn->text().trimmed();
    QString title = ui->edit_title->text().trimmed();
    if(isbn.isEmpty() || title.isEmpty()) return;

    int catIdx = ui->combo_category->currentIndex();
    int catId = bookModel->relationModel(2)->index(catIdx, 0).data().toInt();

    int row = bookModel->rowCount();
    bookModel->insertRow(row);
    bookModel->setData(bookModel->index(row, 0), isbn);
    bookModel->setData(bookModel->index(row, 1), title);
    bookModel->setData(bookModel->index(row, 2), catId);

    if(bookModel->submitAll()) {
        ui->edit_isbn->clear(); ui->edit_title->clear();
        bookModel->select();
    } else {
        QMessageBox::critical(this, "错误", "添加失败: " + bookModel->lastError().text());
        bookModel->revertAll();
    }
}

// --- 图书管理：删除 ---
void MainWindow::on_btn_delete_clicked()
{
    int row = ui->tableView_books->currentIndex().row();
    if(row < 0) return;

    if(QMessageBox::question(this, "确认", "确定删除该书籍？") == QMessageBox::Yes) {
        bookModel->removeRow(row);
        if(!bookModel->submitAll()) {
            QMessageBox::critical(this, "删除失败", "原因：该书已有借阅记录，无法删除。");
            bookModel->revertAll(); // 消除感叹号
        } else {
            bookModel->select();
        }
    }
}

// --- 借阅登记：确认借书 ---
void MainWindow::on_btn_confirm_borrow_clicked()
{
    QString bName = ui->combo_book_borrow->currentText();
    QString rName = ui->combo_reader_borrow->currentText();
    if(bName.isEmpty() || rName.isEmpty()) return;

    QSqlQuery query;
    QString isbn, rid;
    query.prepare("SELECT isbn FROM Books WHERE title = ?");
    query.addBindValue(bName); query.exec(); if(query.next()) isbn = query.value(0).toString();

    query.prepare("SELECT reader_id FROM Readers WHERE name = ?");
    query.addBindValue(rName); query.exec(); if(query.next()) rid = query.value(0).toString();

    int row = borrowModel->rowCount();
    borrowModel->insertRow(row);
    borrowModel->setData(borrowModel->index(row, 1), isbn);
    borrowModel->setData(borrowModel->index(row, 2), rid);
    borrowModel->setData(borrowModel->index(row, 4), 0); // 未还

    if(borrowModel->submitAll()) {
        QMessageBox::information(this, "成功", "借书记录已登记");
        // 【关键】刷新模型以显示书名和人名，而不是ID
        borrowModel->select();
    } else {
        QMessageBox::critical(this, "失败", borrowModel->lastError().text());
        borrowModel->revertAll();
    }
}

// --- 借阅登记：归还 ---
void MainWindow::on_btn_return_book_clicked()
{
    int row = ui->tableView_borrow_records->currentIndex().row();
    if(row < 0) return;

    borrowModel->setData(borrowModel->index(row, 4), 1); // 设为已还
    if(borrowModel->submitAll()) {
        borrowModel->select();
    }
}

// --- 读者管理：添加 ---
void MainWindow::on_btn_add_reader_clicked()
{
    QString name = ui->edit_reader_name->text().trimmed();
    QString phone = ui->edit_reader_phone->text().trimmed();
    if(name.isEmpty()) return;

    int row = readerModel->rowCount();
    readerModel->insertRow(row);
    readerModel->setData(readerModel->index(row, 1), name);
    readerModel->setData(readerModel->index(row, 2), phone);

    if(readerModel->submitAll()) {
        ui->edit_reader_name->clear(); ui->edit_reader_phone->clear();
        readerModel->select();
    } else {
        readerModel->revertAll();
    }
}

// --- 读者管理：删除 ---
void MainWindow::on_btn_delete_reader_clicked()
{
    int row = ui->tableView_readers->currentIndex().row();
    if(row < 0) return;

    if(QMessageBox::question(this, "确认", "确定删除该读者？") == QMessageBox::Yes) {
        readerModel->removeRow(row);
        if(!readerModel->submitAll()) {
            QMessageBox::critical(this, "无法删除", "该读者有未结清的借阅记录。");
            readerModel->revertAll();
        } else {
            readerModel->select();
        }
    }
}

// --- 刷新统计 ---
void MainWindow::on_btn_refresh_stats_clicked() { updateStatistics(); }

// --- 各种搜索 ---
void MainWindow::on_edit_search_textChanged(const QString &arg1)
{
    bookModel->setFilter(arg1.isEmpty() ? "" : QString("Books.title LIKE '%%1%'").arg(arg1));
    bookModel->select();
}

void MainWindow::on_edit_search_reader_textChanged(const QString &arg1)
{
    readerModel->setFilter(arg1.isEmpty() ? "" : QString("name LIKE '%%1%'").arg(arg1));
    readerModel->select();
}
