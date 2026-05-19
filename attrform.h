#ifndef ATTRFORM_H
#define ATTRFORM_H

#include <QWidget>
#include "db.h"

namespace Ui {
class AttrForm;
}

class AttrForm : public QWidget
{
    Q_OBJECT

public:
    explicit AttrForm(QWidget *parent = nullptr);
    ~AttrForm();

public:
    void initDate();

private slots:
    void on_imageBtn_clicked();

    void on_submitBtn_clicked();

private:
    Ui::AttrForm *ui;
    QString coverPath;
};

#endif // ATTRFORM_H
