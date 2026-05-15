#include "db.h"

DB::DB() {
    mysql = QSqlDatabase::addDatabase("QMYSQL");
    mysql.setHostName("127.0.0.1");
    mysql.setPort(3306);
    mysql.setUserName("root");
    mysql.setPassword("111111");
    mysql.setDatabaseName("netred_db");

    connectedOK = false;
}

DB* DB::instance = nullptr;

//QStringList tlist = db->qurytable("t_user");
QStringList DB::qurytable(const QString& tablename){
    QStringList reslist;

    if(tablename=="") return reslist;

    QString sql = QString("desc %1").arg(tablename);
    QSqlQuery q(mysql);
    qDebug()<<sql;

    errmsg.clear();

    if(q.exec(sql)){
        while (q.next()) {
            reslist.push_back(q.value(0).toString());
        }
    }else{
        errmsg = q.lastError().text();
        qDebug()<<errmsg;
    }
    return reslist;
}
