#include <QApplication> // 优先包含Qt核心类头文件
#include "mainwindow.h"
#include "src/database/databasemanager.h" // 补充数据库管理类头文件
int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    if (!databasemanager::initDatabase()) { // 修正类名为小写databasemanager
        return -1;
    }
    MainWindow w;
    w.show();
    return a.exec();
}
