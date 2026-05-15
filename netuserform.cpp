#include "netuserform.h"
#include "ui_netuserform.h"
#include "mainwindow.h"

NetUserForm::NetUserForm(QWidget *parent)
    : QWidget{parent},ui(new Ui::NetUserForm)
{
    ui->setupUi(this);

    MainWindow::loadStyle();
}

NetUserForm::~NetUserForm(){
    delete ui;
}

void NetUserForm::on_submitButton_clicked()
{
    QString name = ui->nameEdit->text().trimmed();
    QString phone = ui->phoneEdit->text().trimmed();
    QString nickname = ui->nickNameEdit->text().trimmed();
    QString pwd = ui->pwdEdit->text().trimmed();

    DB *db = DB::getDB();
    int ret = db->query("t_netuser","phone=?",phone);

    if(ret!=0){
        QMessageBox::information(this,"提示","手机号已经存在！");
        return;
    }

    ret = db->insertquery("t_user","(name,pwd)",name,pwd);
    if(ret!=1){
        QMessageBox::information(this,"错误",db->error());
        return;
    }

    int userId = db->lastKey("t_user", "id");

    if(userId<=0){
        QMessageBox::information(this,"错误",db->error());
        return;
    }

    ret= db->insertquery("t_netuser","(uid,nickName,phone)",userId,nickname,phone);

    if(ret==1){
        QMessageBox::information(this,"入驻提示","入驻成功！");
    }

    close();
}

