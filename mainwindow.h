#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QSqlTableModel>
#include <QSqlRelationalTableModel>
#include <QSqlRelationalDelegate>
#include <QSqlError>
#include <QMessageBox>
#include <QDebug>
#include <QSqlQuery>

QT_BEGIN_NAMESPACE
namespace Ui { class mainwindow; }
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

    // 初始化模型
    void setupBookModel();
    void setupBorrowModel();
    void setupReaderModel();
    void updateStatistics(); // 统计逻辑

private slots:
    // 导航跳转
    void on_btn_nav_books_clicked();
    void on_btn_nav_records_clicked();
    void on_btn_nav_readers_clicked();
    void on_btn_nav_stats_clicked();

    // 返回按钮
    void on_btn_back_to_menu_clicked();
    void on_btn_back_menu_2_clicked();
    void on_btn_back_menu_readers_clicked();
    void on_btn_back_menu_stats_clicked();

    // 图书管理
    void on_btn_add_clicked();
    void on_btn_delete_clicked();
    void on_edit_search_textChanged(const QString &arg1);

    // 借阅登记
    void on_btn_confirm_borrow_clicked();
    void on_btn_return_book_clicked();

    // 读者管理
    void on_btn_add_reader_clicked();
    void on_btn_delete_reader_clicked();
    void on_edit_search_reader_textChanged(const QString &arg1);

    // 统计刷新
    void on_btn_refresh_stats_clicked();

private:
    Ui::mainwindow *ui;
    QSqlRelationalTableModel *bookModel;   // 图书
    QSqlRelationalTableModel *borrowModel; // 借阅
    QSqlTableModel *readerModel;           // 读者
};

#endif // MAINWINDOW_H
