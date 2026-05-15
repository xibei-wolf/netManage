#include "loggin.h"
#include "ui_loggin.h"
#include <QDebug>
#include <QSqlQuery>
#include <QMessageBox>
#include "mainwindow.h"
loggin::loggin(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::loggin)
{
    ui->setupUi(this);

    MainWindow::loadStyle();
}

loggin::~loggin()
{
    delete ui;
}

void loggin::on_logButton_clicked()
{
    QString acount = ui->acntEdit->text();
    QString pws = ui->pwsEdit->text();


    if(DB::getDB()->query("t_user","name=? and pwd=?",acount,pws)){
        MainWindow *mwindow = new MainWindow();
        mwindow->setWindowTitle("管理平台0.1");
        mwindow->show();
        this->close();
    }else{
        QMessageBox::warning(this,"提示","登录失败！请重试\n"+DB::getDB()->error());
        ui->pwsEdit->clear();
    }
}


void loggin::on_registButton_clicked()
{
    QString acount = ui->acntEdit->text();
    QString pws = ui->pwsEdit->text();

    //db->insertquery("t_user","adbc","123");

    if(DB::getDB()->insertquery("t_user","(name,pwd)",acount,pws)){
        QMessageBox::warning(this,"提示","注册成功！请登录");
    }else{
        QMessageBox::warning(this,"提示","注册失败！请重试\n"+DB::getDB()->error());
        ui->pwsEdit->clear();
    }
}

