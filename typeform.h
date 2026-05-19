#ifndef TYPEFORM_H
#define TYPEFORM_H

#include <QDebug>
#include <QWidget>

#include "db.h"

namespace Ui {
class typeForm;
}

class typeForm : public QWidget
{
    Q_OBJECT

public:
    explicit typeForm(QWidget *parent = nullptr);
    ~typeForm();

    void loadData();

private slots:
    void on_newtypeEdit_returnPressed();

    void on_delBtn_clicked();

private:
    Ui::typeForm *ui;
};

#endif // TYPEFORM_H
