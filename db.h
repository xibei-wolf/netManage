#ifndef DB_H
#define DB_H

#include <QSqlDatabase>
#include <QSqlError>
#include <QSqlQuery>
#include <QDebug>
#include <functional>
class DB
{
    static DB *instance;
    QSqlDatabase mysql;
    QString errmsg;
    bool connectedOK;

private:
    //QStringList tlist = db->qurytable("t_user");
    QStringList qurytable(const QString& tablename);

public:
    DB();
    using Callback = std::function<void(const QSqlQuery&)>;

    bool connected(){
        if(!connectedOK){
            connectedOK = mysql.open();
        }
        return connectedOK;
    }

    void close(){
        if(connectedOK){
            mysql.close();
            connectedOK = false;
        }
    }

    QString error(){return errmsg;}

    //自定义sql语句
    template<class Func>
    bool comquery(const QString & s,Func func){
        QSqlQuery q(mysql);

        if(!q.exec(s)){
            errmsg.clear();
            errmsg = q.lastError().text();
            return false;
        }

        func(q);
        return true;
    }
    //无回调函数的
    bool comquery(const QString &s)
    {
        return comquery(s, [](QSqlQuery&) {});
    }

    //增
    //insert into t_user(?,?) values("?", "?");
    //ret = db->insertquery("t_user","name,pwd",name,pwd);
    template<class ...Args>
    bool insertquery(const QString & tablename,const QString& colm,Args&&...args){
        QList<QVariant> arglist{args...};

        QStringList placehoder;

        for(int i=0;i<arglist.size();i++){placehoder<<"?";}

        QString sql = QString("insert into %1 (%2) values (%3)").arg(tablename).arg(colm).arg(placehoder.join(','));

        qDebug()<<sql;

        QSqlQuery q(mysql);
        q.prepare(sql);

        for(int i=0;i<arglist.size();i++){
            q.bindValue(i,arglist[i]);
        }

        if(!q.exec()){
            errmsg.clear();
            errmsg = q.lastError().text();
            return false;
        }
        return true;
    }



    //删
    //delete from t_user where id = 3;
    //db->delquery("t_user","name=?","adbc");
    template<class ...Args>
    bool delquery(const QString & tablename,const QString & where="",Args&&...args){
        QList<QVariant> arglist{args...};
        QString sql = QString("delete from %1 where ").arg(tablename);

        if(arglist.size()==0){
            return false;
        }
        sql+=where;

        qDebug()<<sql;
        QSqlQuery q(mysql);
        q.prepare(sql);
        for(int i=0;i<arglist.size();i++){
            q.bindValue(i,arglist[i]);
        }

        if(!q.exec()){
            errmsg.clear();
            errmsg = q.lastError().text();
        }
        return true;
    }

    //改 update tablename set name=? where name=?;
    //db->updatequert("t_user","pwd=?","name=?","123","123");
    template<class ...Args>
    bool updatequert(const QString &tablename,const QString setinfo="",const QString where="",Args&&...args){
        QList<QVariant> arglist{args...};

        if(setinfo==""||where=="") return false;

        QString sql = QString("update %1 set %2 where %3").arg(tablename).arg(setinfo).arg(where);
        qDebug()<<sql;

        QSqlQuery q(mysql);
        q.prepare(sql);

        for(int i=0 ;i<arglist.size();i++){
            q.bindValue(i,arglist[i]);
        }

        if(!q.exec()){
            errmsg.clear();
            errmsg = q.lastError().text();
            qDebug()<<errmsg;
            return false;
        }
        return true;
    }

    //查询 tableNamed的keyFiledName 主键字段的最大值(最近一次添加记录)
    //select * from t_user order by id desc limit 1;
    int lastKey(QString tabelname,QString keyFiledName){
        QSqlQuery q(mysql);
        QString sql = QString("select * from %1 order by %2 desc limit 1")
                          .arg(tabelname).arg(keyFiledName);

        if(!q.exec(sql)){
            errmsg.clear();
            errmsg = q.lastError().text();
            qDebug()<<errmsg;
            return -1;
        }
         // 取到最大ID
        if (q.next()) {return q.value(0).toInt();}
        return 0;
    }

    //查询 不带回调函数
    //select * from ? where ....
    //int res = db->query("t_user","name=? and pwd=?","admin","admin123");
    template<class ...Args>
    int query(const QString & tablename,const QString where = "",Args&&...arg){
        QString sql = QString("select * from %1").arg(tablename);

        QSqlQuery q(mysql);

        QList<QVariant> arglist{arg...};


        if(arglist.size()>0){
            qDebug()<<"have args";
            sql +=" where ";
            sql += where;
            q.prepare(sql);//预处理语句 带'?'
            for(int i=0;i<arglist.size();i++){q.bindValue(i,arglist[i]);}
            if(!q.exec()){errmsg.clear();errmsg = q.lastError().text();}
            qDebug()<<q.executedQuery();
        }else{
            qDebug()<<"no args";
            if(!q.exec(sql)){errmsg.clear();errmsg = q.lastError().text();}
        }
        int rows = 0;
        while(q.next()){rows++;}
        return rows;
    }

    //查询 带回调函数
    //select * from ? where ....
    //db->query([](QSqlQuery q){  qDebug() << "id = " << q.value(0).toString();
    //                            qDebug() << "name = " << q.value(1).toString();
    //                            qDebug() << "pwd = " << q.value(2).toString();},"t_user","name=? and pwd=?","admin","admin123");
    template<class ...Args>
    void query(Callback func,const QString & tablename,const QString where="",Args&&...arg){
        QString sql = QString("select * from %1").arg(tablename);

        QSqlQuery q(mysql);

        QList<QVariant> arglist{arg...};

        errmsg.clear();
        if(arglist.size()>0){
            qDebug()<<"have args";
            sql +=" where ";
            sql += where;

            q.prepare(sql);//预处理语句 带'?'

            for(int i=0;i<arglist.size();i++){
                q.bindValue(i,arglist[i]);
            }
            if(!q.exec()){
                errmsg.clear();
                errmsg = q.lastError().text();
            }
        }else{
            qDebug()<<"no args";
            if(!q.exec(sql)){
                errmsg.clear();
                errmsg = q.lastError().text();
            }
        }

        if(!func) return;

        while (q.next()) {
            qDebug()<<"yes";
            func(q);
        }
    }




public:
    static DB *getDB(){
        if(instance==nullptr){
            instance = new DB();
        }
        return instance;
    }

};


#endif // DB_H
