#ifndef TABLEFORM_H
#define TABLEFORM_H

#include <QWidget>
#include <QPushButton>
#include "netusermgform.h"

namespace Ui {
class tableForm;
}

class tableForm : public QWidget
{
    Q_OBJECT

public:
    explicit tableForm(QWidget *parent = nullptr);
    ~tableForm();

    void init(NetUserMgForm* mg);
    void updatePageBtns();

private:
    Ui::tableForm *ui;

    NetUserMgForm* mgform;
    QList<QPushButton*> _btnlist;
};

#endif // TABLEFORM_H
