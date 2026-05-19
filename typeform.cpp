#include "typeform.h"
#include "ui_typeform.h"

#include <QSqlQuery>
#include <QMessageBox>

typeForm::typeForm(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::typeForm)
{
    ui->setupUi(this);
    loadData();
}

typeForm::~typeForm()
{
    delete ui;
}


void typeForm::loadData(){
    QString sql = "select * from t_attrtype";
    DB::getDB()->comquery(sql,[&](QSqlQuery & q){
        QString itemValue = "%1 | %2";
        ui->typeListWidget->clear();
        while (q.next()) {
            ui->typeListWidget->addItem(itemValue.arg(q.value(0).toInt()).arg(q.value(1).toString()));
        }
    });
}

void typeForm::on_newtypeEdit_returnPressed()
{
    int ret = DB::getDB()->query("t_attrtype","name=?",ui->newtypeEdit->text());
    if(ret){
        QMessageBox::warning(this,"提示","该类型已存在");
    }else{
        bool res = DB::getDB()->insertquery("t_attrtype","name",ui->newtypeEdit->text());
        if(!res){
            QMessageBox::warning(this,"插入错误",DB::getDB()->error());
            return;
        }
        ui->newtypeEdit->clear();
        loadData();
    }
}


void typeForm::on_delBtn_clicked()
{
    QList<QListWidgetItem*> items = ui->typeListWidget->selectedItems();

    QStringList ids;

    for(QListWidgetItem* item : items){
        ids<<item->text().split("|")[0].trimmed();
    }

    QString sql = QString("delete from t_attrtype where id in (%1)").arg(ids.join(','));

    DB::getDB()->comquery(sql);

    loadData();
}

