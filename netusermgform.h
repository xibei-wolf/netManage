#ifndef NETUSERMGFORM_H
#define NETUSERMGFORM_H

#include <QWidget>
#include "db.h"

class MainWindow;

namespace Ui {
class NetUserMgForm;
}

class NetUserMgForm : public QWidget
{
    Q_OBJECT

public:
    explicit NetUserMgForm(QWidget *parent = nullptr);
    ~NetUserMgForm();

private:
    friend class tableForm;
    Ui::NetUserMgForm *ui;
    DB *db;

    int pageSize = 7;
    int currentPage = 1;   // 当前页
    int totalCount = 0;    // 总记录数
    int totalPage = 0;     // 总记录页

     QString searchKey;

public:
    void loadData();

private slots:
    void onSearch();
    void onReset();
};

#endif // NETUSERMGFORM_H
