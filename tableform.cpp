#include "tableform.h"
#include "ui_tableform.h"


tableForm::tableForm(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::tableForm)
{
    ui->setupUi(this);

    connect(ui->startbtn, &QPushButton::clicked, this, [=] {
        mgform->currentPage = 1;
        mgform->loadData();
    });

    connect(ui->endbtn, &QPushButton::clicked, this, [=] {
        mgform->currentPage = mgform->totalPage;
        mgform->loadData();
    });

    connect(ui->downbtn, &QPushButton::clicked, this, [=] {
        if (mgform->currentPage < mgform->totalPage) {
            mgform->currentPage++;
            mgform->loadData();
        }
    });
    connect(ui->upbtn, &QPushButton::clicked, this, [=] {
        if (mgform->currentPage > 1) {
            mgform->currentPage--;
             mgform->loadData();
        }
    });
}

void tableForm::init(NetUserMgForm* mg){
    mgform = mg;
    qDeleteAll(_btnlist);
    _btnlist.clear();

    for(int i=1;i<=mgform->totalPage;i++){
        QPushButton *pagebtn = new QPushButton();
        pagebtn->setText(QString::number(i));

        qDebug()<<"yes";
        if(i==mgform->currentPage){
            pagebtn->setStyleSheet("padding: 5px 10px;color:red;");
        }else{
            pagebtn->setStyleSheet("padding: 5px 10px;");
        }

        _btnlist.push_back(pagebtn);

        connect(pagebtn, &QPushButton::clicked, this, [=] {
            mgform->currentPage = i; // 跳转到对应页
            mgform->loadData();
        });

        ui->btnlist->addWidget(pagebtn);
    }
}

void tableForm::updatePageBtns(){
    ui->upbtn->setEnabled(mgform->currentPage > 1);
    ui->downbtn->setEnabled(mgform->currentPage < mgform->totalPage);
     init(mgform);
}


tableForm::~tableForm()
{
    delete ui;
}
