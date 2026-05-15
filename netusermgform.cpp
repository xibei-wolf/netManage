#include "netusermgform.h"
#include "ui_netusermgform.h"
#include "mainwindow.h"

#include <QPushButton>

NetUserMgForm::NetUserMgForm(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::NetUserMgForm)
{
    ui->setupUi(this);

    MainWindow::loadStyle();

    db = DB::getDB();

    currentPage = 1;
    loadData();//加载所有用户数据
}

NetUserMgForm::~NetUserMgForm()
{
    delete ui;
}

void NetUserMgForm::loadData(){
//ID 用户名 网红名 手机号 图像 操作
//id name nickName phone avatar

    db->comquery("select  count(1) as cnt from v_netinfo",
                    [&](QSqlQuery& q){
                        if(q.next()){totalCount = q.value(0).toInt();}});

    ui->totaltabel->clear();
    ui->totaltabel->setText(QString::number(totalCount));


    int offset = (currentPage - 1) * pageSize;

    QString sql = QString("select * from v_netinfo limit %1 offset %2")
                      .arg(pageSize)
                      .arg(offset);

    ui->tableWidget->setRowCount(0);
    int r = 0;

    db->comquery(sql,[&](QSqlQuery& q){
            while (q.next()) {
                ui->tableWidget->insertRow(r);
                int uid=0;
                for(int i=0;i<5;i++){
                    QTableWidgetItem *item = new QTableWidgetItem();
                    if(i == 0){
                        uid = q.value(i).toInt();
                        item->setText(QString::number(uid));
                    }else if(i==4){
                        QString avatar = q.value(i).toString(); // 数据库里存的头像路径
                        QString avatarPath = ":/"+avatar;
                        QLabel* label = new QLabel();
                        label->setAlignment(Qt::AlignCenter);        // 居中
                        label->setMinimumSize(24,24);               // 头像大小
                        label->setStyleSheet("border:none;");        // 无边框

                        // 加载图片（自动缩放，不拉伸）
                        QPixmap pix;
                        if(pix.load(avatarPath)){
                            pix = pix.scaled(24, 24, Qt::KeepAspectRatio, Qt::SmoothTransformation);
                            label->setPixmap(pix);
                        }else{
                            // 加载失败 → 显示默认头像
                            label->setText("头像");
                            label->setStyleSheet("color:#999;");
                        }
                        ui->tableWidget->setCellWidget(r, 4, label);
                    }else{
                        item->setText(q.value(i).toString());
                    }

                    if(i!=4) ui->tableWidget->setItem(r, i, item);
                }

                // 最后一列是操作列
                QWidget *actionWidget = new QWidget();
                QPushButton *delBtn = new QPushButton(actionWidget);
                delBtn->setIcon(QIcon(":/ic_remove.png")); // 这里换成你的图标路径
                delBtn->setFixedSize(24, 24); // 设置按钮大小，更美观

                connect(delBtn, &QPushButton::clicked, [=]{
                    // 将当前的uid对应数据要删除
                    auto selBtn = QMessageBox::question(this, "提示",QString("是否删除%1?").arg(uid));
                    if(selBtn == QMessageBox::Yes){
                        db->delquery("t_netuser","uid=?",uid);
                        db->delquery("t_user","id=?",uid);
                        loadData();
                    }
                });
                ui->tableWidget->setCellWidget(r, 5, actionWidget);
                r++;
            }
        });


    totalPage = (totalCount + pageSize - 1) /pageSize;
    // 显示页码信息
    ui->curinfotabel->setText(QString("第 %1 页 / 共 %2 页").arg(currentPage).arg(totalPage));

    ui->btnwidget->init(this);
    ui->btnwidget->updatePageBtns();
}


