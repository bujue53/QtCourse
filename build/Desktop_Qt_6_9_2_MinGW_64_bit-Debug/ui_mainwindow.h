/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.9.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTableView>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_mainwindow
{
public:
    QWidget *centralwidget;
    QHBoxLayout *horizontalLayout_7;
    QStackedWidget *stackedWidget;
    QWidget *page;
    QVBoxLayout *verticalLayout_2;
    QHBoxLayout *horizontalLayout_3;
    QPushButton *btn_nav_books;
    QSpacerItem *horizontalSpacer_2;
    QPushButton *btn_nav_records;
    QPushButton *btn_nav_readers;
    QPushButton *btn_nav_stats;
    QWidget *page_3;
    QVBoxLayout *verticalLayout_6;
    QHBoxLayout *horizontalLayout_5;
    QTableView *tableView_borrow_records;
    QPushButton *btn_back_menu_2;
    QPushButton *btn_return_book;
    QPushButton *btn_confirm_borrow;
    QComboBox *combo_reader_borrow;
    QComboBox *combo_book_borrow;
    QWidget *page_4;
    QVBoxLayout *verticalLayout_7;
    QHBoxLayout *horizontalLayout_6;
    QTableView *tableView_readers;
    QPushButton *btn_back_menu_readers;
    QPushButton *btn_add_reader;
    QPushButton *btn_delete_reader;
    QLineEdit *edit_search_reader;
    QLineEdit *edit_reader_phone;
    QLineEdit *edit_reader_name;
    QWidget *page_5;
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout_8;
    QPushButton *btn_back_menu_stats;
    QPushButton *btn_refresh_stats;
    QLabel *lbl_stat_unreturned;
    QLabel *lbl_stat_borrowed;
    QLabel *lbl_stat_readers;
    QLabel *lbl_stat_books;
    QWidget *page_2;
    QVBoxLayout *verticalLayout_4;
    QVBoxLayout *verticalLayout_3;
    QLineEdit *edit_search;
    QTableView *tableView_books;
    QHBoxLayout *horizontalLayout;
    QLineEdit *edit_isbn;
    QLineEdit *edit_title;
    QComboBox *combo_category;
    QPushButton *btn_add;
    QPushButton *btn_delete;
    QHBoxLayout *horizontalLayout_4;
    QSpacerItem *horizontalSpacer;
    QPushButton *btn_back_to_menu;
    QHBoxLayout *horizontalLayout_2;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *mainwindow)
    {
        if (mainwindow->objectName().isEmpty())
            mainwindow->setObjectName("mainwindow");
        mainwindow->resize(800, 668);
        centralwidget = new QWidget(mainwindow);
        centralwidget->setObjectName("centralwidget");
        horizontalLayout_7 = new QHBoxLayout(centralwidget);
        horizontalLayout_7->setObjectName("horizontalLayout_7");
        stackedWidget = new QStackedWidget(centralwidget);
        stackedWidget->setObjectName("stackedWidget");
        page = new QWidget();
        page->setObjectName("page");
        verticalLayout_2 = new QVBoxLayout(page);
        verticalLayout_2->setObjectName("verticalLayout_2");
        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        btn_nav_books = new QPushButton(page);
        btn_nav_books->setObjectName("btn_nav_books");
        btn_nav_books->setMinimumSize(QSize(200, 100));
        QFont font;
        font.setPointSize(16);
        font.setBold(true);
        btn_nav_books->setFont(font);

        horizontalLayout_3->addWidget(btn_nav_books);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer_2);

        btn_nav_records = new QPushButton(page);
        btn_nav_records->setObjectName("btn_nav_records");
        btn_nav_records->setMinimumSize(QSize(200, 100));
        btn_nav_records->setFont(font);

        horizontalLayout_3->addWidget(btn_nav_records);

        btn_nav_readers = new QPushButton(page);
        btn_nav_readers->setObjectName("btn_nav_readers");
        btn_nav_readers->setMinimumSize(QSize(200, 100));
        btn_nav_readers->setFont(font);

        horizontalLayout_3->addWidget(btn_nav_readers);

        btn_nav_stats = new QPushButton(page);
        btn_nav_stats->setObjectName("btn_nav_stats");
        btn_nav_stats->setMinimumSize(QSize(200, 100));
        btn_nav_stats->setFont(font);

        horizontalLayout_3->addWidget(btn_nav_stats);


        verticalLayout_2->addLayout(horizontalLayout_3);

        stackedWidget->addWidget(page);
        page_3 = new QWidget();
        page_3->setObjectName("page_3");
        verticalLayout_6 = new QVBoxLayout(page_3);
        verticalLayout_6->setObjectName("verticalLayout_6");
        horizontalLayout_5 = new QHBoxLayout();
        horizontalLayout_5->setObjectName("horizontalLayout_5");
        tableView_borrow_records = new QTableView(page_3);
        tableView_borrow_records->setObjectName("tableView_borrow_records");

        horizontalLayout_5->addWidget(tableView_borrow_records);

        btn_back_menu_2 = new QPushButton(page_3);
        btn_back_menu_2->setObjectName("btn_back_menu_2");

        horizontalLayout_5->addWidget(btn_back_menu_2);

        btn_return_book = new QPushButton(page_3);
        btn_return_book->setObjectName("btn_return_book");

        horizontalLayout_5->addWidget(btn_return_book);

        btn_confirm_borrow = new QPushButton(page_3);
        btn_confirm_borrow->setObjectName("btn_confirm_borrow");

        horizontalLayout_5->addWidget(btn_confirm_borrow);

        combo_reader_borrow = new QComboBox(page_3);
        combo_reader_borrow->setObjectName("combo_reader_borrow");

        horizontalLayout_5->addWidget(combo_reader_borrow);

        combo_book_borrow = new QComboBox(page_3);
        combo_book_borrow->setObjectName("combo_book_borrow");

        horizontalLayout_5->addWidget(combo_book_borrow);


        verticalLayout_6->addLayout(horizontalLayout_5);

        stackedWidget->addWidget(page_3);
        page_4 = new QWidget();
        page_4->setObjectName("page_4");
        verticalLayout_7 = new QVBoxLayout(page_4);
        verticalLayout_7->setObjectName("verticalLayout_7");
        horizontalLayout_6 = new QHBoxLayout();
        horizontalLayout_6->setObjectName("horizontalLayout_6");
        tableView_readers = new QTableView(page_4);
        tableView_readers->setObjectName("tableView_readers");

        horizontalLayout_6->addWidget(tableView_readers);

        btn_back_menu_readers = new QPushButton(page_4);
        btn_back_menu_readers->setObjectName("btn_back_menu_readers");

        horizontalLayout_6->addWidget(btn_back_menu_readers);

        btn_add_reader = new QPushButton(page_4);
        btn_add_reader->setObjectName("btn_add_reader");

        horizontalLayout_6->addWidget(btn_add_reader);

        btn_delete_reader = new QPushButton(page_4);
        btn_delete_reader->setObjectName("btn_delete_reader");

        horizontalLayout_6->addWidget(btn_delete_reader);

        edit_search_reader = new QLineEdit(page_4);
        edit_search_reader->setObjectName("edit_search_reader");

        horizontalLayout_6->addWidget(edit_search_reader);

        edit_reader_phone = new QLineEdit(page_4);
        edit_reader_phone->setObjectName("edit_reader_phone");

        horizontalLayout_6->addWidget(edit_reader_phone);

        edit_reader_name = new QLineEdit(page_4);
        edit_reader_name->setObjectName("edit_reader_name");

        horizontalLayout_6->addWidget(edit_reader_name);


        verticalLayout_7->addLayout(horizontalLayout_6);

        stackedWidget->addWidget(page_4);
        page_5 = new QWidget();
        page_5->setObjectName("page_5");
        verticalLayout = new QVBoxLayout(page_5);
        verticalLayout->setObjectName("verticalLayout");
        horizontalLayout_8 = new QHBoxLayout();
        horizontalLayout_8->setObjectName("horizontalLayout_8");
        btn_back_menu_stats = new QPushButton(page_5);
        btn_back_menu_stats->setObjectName("btn_back_menu_stats");

        horizontalLayout_8->addWidget(btn_back_menu_stats);

        btn_refresh_stats = new QPushButton(page_5);
        btn_refresh_stats->setObjectName("btn_refresh_stats");

        horizontalLayout_8->addWidget(btn_refresh_stats);

        lbl_stat_unreturned = new QLabel(page_5);
        lbl_stat_unreturned->setObjectName("lbl_stat_unreturned");
        QFont font1;
        font1.setPointSize(20);
        font1.setBold(true);
        lbl_stat_unreturned->setFont(font1);

        horizontalLayout_8->addWidget(lbl_stat_unreturned);

        lbl_stat_borrowed = new QLabel(page_5);
        lbl_stat_borrowed->setObjectName("lbl_stat_borrowed");
        lbl_stat_borrowed->setFont(font1);

        horizontalLayout_8->addWidget(lbl_stat_borrowed);

        lbl_stat_readers = new QLabel(page_5);
        lbl_stat_readers->setObjectName("lbl_stat_readers");
        lbl_stat_readers->setFont(font1);

        horizontalLayout_8->addWidget(lbl_stat_readers);

        lbl_stat_books = new QLabel(page_5);
        lbl_stat_books->setObjectName("lbl_stat_books");
        lbl_stat_books->setFont(font1);

        horizontalLayout_8->addWidget(lbl_stat_books);


        verticalLayout->addLayout(horizontalLayout_8);

        stackedWidget->addWidget(page_5);
        page_2 = new QWidget();
        page_2->setObjectName("page_2");
        verticalLayout_4 = new QVBoxLayout(page_2);
        verticalLayout_4->setObjectName("verticalLayout_4");
        verticalLayout_3 = new QVBoxLayout();
        verticalLayout_3->setObjectName("verticalLayout_3");
        edit_search = new QLineEdit(page_2);
        edit_search->setObjectName("edit_search");

        verticalLayout_3->addWidget(edit_search);

        tableView_books = new QTableView(page_2);
        tableView_books->setObjectName("tableView_books");

        verticalLayout_3->addWidget(tableView_books);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        edit_isbn = new QLineEdit(page_2);
        edit_isbn->setObjectName("edit_isbn");

        horizontalLayout->addWidget(edit_isbn);

        edit_title = new QLineEdit(page_2);
        edit_title->setObjectName("edit_title");

        horizontalLayout->addWidget(edit_title);

        combo_category = new QComboBox(page_2);
        combo_category->setObjectName("combo_category");

        horizontalLayout->addWidget(combo_category);

        btn_add = new QPushButton(page_2);
        btn_add->setObjectName("btn_add");

        horizontalLayout->addWidget(btn_add);


        verticalLayout_3->addLayout(horizontalLayout);

        btn_delete = new QPushButton(page_2);
        btn_delete->setObjectName("btn_delete");

        verticalLayout_3->addWidget(btn_delete);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setObjectName("horizontalLayout_4");
        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_4->addItem(horizontalSpacer);

        btn_back_to_menu = new QPushButton(page_2);
        btn_back_to_menu->setObjectName("btn_back_to_menu");

        horizontalLayout_4->addWidget(btn_back_to_menu);


        verticalLayout_3->addLayout(horizontalLayout_4);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName("horizontalLayout_2");

        verticalLayout_3->addLayout(horizontalLayout_2);


        verticalLayout_4->addLayout(verticalLayout_3);

        stackedWidget->addWidget(page_2);

        horizontalLayout_7->addWidget(stackedWidget);

        mainwindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(mainwindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 800, 20));
        mainwindow->setMenuBar(menubar);
        statusbar = new QStatusBar(mainwindow);
        statusbar->setObjectName("statusbar");
        mainwindow->setStatusBar(statusbar);

        retranslateUi(mainwindow);

        stackedWidget->setCurrentIndex(3);


        QMetaObject::connectSlotsByName(mainwindow);
    } // setupUi

    void retranslateUi(QMainWindow *mainwindow)
    {
        mainwindow->setWindowTitle(QCoreApplication::translate("mainwindow", "MainWindow", nullptr));
        btn_nav_books->setText(QCoreApplication::translate("mainwindow", "\345\233\276\344\271\246\347\256\241\347\220\206", nullptr));
        btn_nav_records->setText(QCoreApplication::translate("mainwindow", "\345\200\237\351\230\205\347\231\273\350\256\260", nullptr));
        btn_nav_readers->setText(QCoreApplication::translate("mainwindow", "\350\257\273\350\200\205\347\256\241\347\220\206", nullptr));
        btn_nav_stats->setText(QCoreApplication::translate("mainwindow", "\347\273\237\350\256\241\346\212\245\350\241\250", nullptr));
        btn_back_menu_2->setText(QCoreApplication::translate("mainwindow", "\350\277\224\345\233\236\344\270\273\350\217\234\345\215\225", nullptr));
        btn_return_book->setText(QCoreApplication::translate("mainwindow", "\345\275\222\350\277\230\344\271\246\347\261\215", nullptr));
        btn_confirm_borrow->setText(QCoreApplication::translate("mainwindow", "\345\200\237\344\271\246", nullptr));
        btn_back_menu_readers->setText(QCoreApplication::translate("mainwindow", "\350\277\224\345\233\236\344\270\273\350\217\234\345\215\225", nullptr));
        btn_add_reader->setText(QCoreApplication::translate("mainwindow", "\346\267\273\345\212\240\350\257\273\350\200\205", nullptr));
        btn_delete_reader->setText(QCoreApplication::translate("mainwindow", "\345\210\240\351\231\244\351\200\211\344\270\255\350\257\273\350\200\205", nullptr));
        edit_search_reader->setPlaceholderText(QCoreApplication::translate("mainwindow", "\350\276\223\345\205\245\345\247\223\345\220\215\346\220\234\347\264\242\350\257\273\350\200\205...", nullptr));
        edit_reader_phone->setText(QString());
        edit_reader_phone->setPlaceholderText(QCoreApplication::translate("mainwindow", "\350\201\224\347\263\273\346\226\271\345\274\217", nullptr));
        edit_reader_name->setText(QString());
        edit_reader_name->setPlaceholderText(QCoreApplication::translate("mainwindow", "\350\257\273\350\200\205\345\247\223\345\220\215", nullptr));
        btn_back_menu_stats->setText(QCoreApplication::translate("mainwindow", "\350\277\224\345\233\236\344\270\273\350\217\234\345\215\225", nullptr));
        btn_refresh_stats->setText(QCoreApplication::translate("mainwindow", "\345\210\267\346\226\260\346\225\260\346\215\256", nullptr));
        lbl_stat_unreturned->setText(QCoreApplication::translate("mainwindow", "\345\275\223\345\211\215\346\234\252\350\277\230\357\274\2320", nullptr));
        lbl_stat_borrowed->setText(QCoreApplication::translate("mainwindow", "\347\264\257\350\256\241\345\200\237\351\230\205\357\274\2320", nullptr));
        lbl_stat_readers->setText(QCoreApplication::translate("mainwindow", "\350\257\273\350\200\205\346\200\273\346\225\260\357\274\2320", nullptr));
        lbl_stat_books->setText(QCoreApplication::translate("mainwindow", "\345\233\276\344\271\246\346\200\273\346\225\260\357\274\2320", nullptr));
        edit_search->setPlaceholderText(QCoreApplication::translate("mainwindow", "\350\276\223\345\205\245\344\271\246\345\220\215\350\277\233\350\241\214\346\220\234\347\264\242", nullptr));
        edit_isbn->setText(QString());
        edit_isbn->setPlaceholderText(QCoreApplication::translate("mainwindow", "\350\276\223\345\205\245ISBN", nullptr));
        edit_title->setText(QString());
        edit_title->setPlaceholderText(QCoreApplication::translate("mainwindow", "\350\276\223\345\205\245\344\271\246\345\220\215", nullptr));
        btn_add->setText(QCoreApplication::translate("mainwindow", "\346\267\273\345\212\240\344\271\246\347\261\215", nullptr));
        btn_delete->setText(QCoreApplication::translate("mainwindow", "\345\210\240\351\231\244\351\200\211\344\270\255\344\271\246\347\261\215", nullptr));
        btn_back_to_menu->setText(QCoreApplication::translate("mainwindow", "\350\277\224\345\233\236\344\270\273\350\217\234\345\215\225", nullptr));
    } // retranslateUi

};

namespace Ui {
    class mainwindow: public Ui_mainwindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
