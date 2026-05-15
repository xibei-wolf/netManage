#ifndef LOGGIN_H
#define LOGGIN_H

#include <QWidget>
#include "db.h"



namespace Ui {
class loggin;
}

class loggin : public QWidget
{
    Q_OBJECT

public:
    explicit loggin(QWidget *parent = nullptr);
    ~loggin();

private slots:
    void on_logButton_clicked();

    void on_registButton_clicked();

private:
    Ui::loggin *ui;
};

#endif // LOGGIN_H
