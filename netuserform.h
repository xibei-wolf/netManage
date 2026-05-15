#ifndef NETUSERFORM_H
#define NETUSERFORM_H

#include "db.h"
#include <QWidget>
#include <QMessageBox>

class MainWindow;

namespace Ui {
class NetUserForm;
}

class NetUserForm : public QWidget
{
    Q_OBJECT

public:
    explicit NetUserForm(QWidget *parent = nullptr);
    ~NetUserForm();

signals:
    void finishJoin();

private slots:
    void on_submitButton_clicked();

private:
    Ui::NetUserForm *ui;
};

#endif // NETUSERFORM_H
