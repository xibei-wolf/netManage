#include "attrform.h"
#include "ui_attrform.h"
#include <QSqlQuery>
#include <QFile>
#include <QFileDialog>
#include <QFileInfo>
#include <QSqlQuery>
#include <QMessageBox>

AttrForm::AttrForm(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::AttrForm)
{
    ui->setupUi(this);

    initDate();
}

AttrForm::~AttrForm()
{
    delete ui;
}

void AttrForm::initDate(){
    DB::getDB()->comquery("select * from t_attrtype",[&](QSqlQuery & q){
        QString itemValue = "%1 | %2";
        ui->typeChoose->clear();
        int id =1;
        while (q.next()) {
            ui->typeChoose->addItem(itemValue.arg(id++).arg(q.value(1).toString()));
        }
    });
    QString filePath = ".\\covers\\dedault.png";
    QPixmap pixmp(filePath);
    ui->pixmp->setPixmap(pixmp.scaled(ui->pixmp->size(),Qt::KeepAspectRatio));
}

void AttrForm::on_imageBtn_clicked()
{
    QString filePath = QFileDialog::getOpenFileName(this,"选择本地图片","C:/","Image(*.jpg;*.png;*.webp)");
    if(filePath.isEmpty()) return ;
    QPixmap pixmp(filePath);
    ui->pixmp->setPixmap(pixmp.scaled(ui->pixmp->size(),Qt::KeepAspectRatio));

    QFileInfo finfo(filePath);
    coverPath = "covers/" + finfo.fileName();
    QDir  coverDir("covers");
    if(!coverDir.exists()){
        coverDir.mkdir(".");
    }
    QFile coverFile(coverPath);
    if(!coverFile.exists()){
        QFile::copy(filePath,coverPath);
    }

}


void AttrForm::on_submitBtn_clicked()
{
    //提交

    int typeId = ui->typeChoose->currentIndex();
    DB::getDB()->comquery(QString("select * from t_attrtype limit %1,%2").arg(typeId).arg(typeId+1),[&](QSqlQuery& q){
        if(q.next()){
            typeId = q.value(0).toInt();
        }
    });

    QString name = ui->nameLine->text().trimmed();
    QString type = ui->typeChoose->currentText().split("|")[1].trimmed();
    QString address = ui->addrLine->text().trimmed();
    QString city = ui->cityLine->text().trimmed();
    QString info = ui->textEdit->toPlainText().trimmed();

    double latitude = ui->Latitude->text().toDouble();
    double longitude = ui->Longitude->text().toDouble();

    if(DB::getDB()->insertquery("t_attraction","name, type_id, addr,city,info, latitude, longitude, cover_image"
                                 ,name,typeId,address,city,info,latitude,longitude,coverPath))
    {
        QMessageBox::information(this,"提示","添加成功");
    }else{
        QMessageBox::information(this,"提示","添加失败");
    }

}

