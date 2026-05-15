#include "mainwindow.h"
#include "loggin.h"
#include <QApplication>
#include "db.h"

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    // loggin log;
    // log.show();

    MainWindow w;
    w.show();

    DB * db = DB::getDB();
    db->connected();

    return a.exec();
}
