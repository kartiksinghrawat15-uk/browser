#include "newlogin.h"
#include <mainwindow.h>
#include "ui_newlogin.h"
#include <QSettings>

newlogin::newlogin(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::newlogin)
{
    ui->setupUi(this);

}

newlogin::~newlogin()
{
    delete ui;
    ui->lineEdit_3->setMaxLength(8);
    ui->lineEdit_2->setMaxLength(8);
}

void MainWindow::saveLoginDetails(const QString &username, const QString &password)
{
    QSettings settings("MyCompany", "MyBrowser");   // You can change these names

    settings.beginGroup("Login");
    settings.setValue("username", username);
    settings.setValue("password", password);
    settings.setValue("rememberMe", true);
    settings.endGroup();
}

void newlogin::loadLoginDetails()
{
    QSettings settings("MyCompany", "MyBrowser");

    settings.beginGroup("Login");
    QString savedUser = settings.value("username").toString();
    QString savedPass = settings.value("password").toString();
    bool remember = settings.value("rememberMe", false).toBool();
    settings.endGroup();

    if (remember && !savedUser.isEmpty()) {
        ui->lineEdit->setText(savedUser);
        ui->lineEdit_2->setText(savedPass);
        ui->checkBox->setChecked(true);
    }

}

void newlogin::on_PB_7_clicked()
{
    QString username = ui->lineEdit->text();
    QString password = ui->lineEdit_2->text();

    // if (ui->lineEdit->isClearButtonEnabled()) {
    //     saveLoginDetails(username, password);
    // }
    // else {
        // Optional: Clear saved data if "Remember Me" is unchecked
    // }

    // Your login logic here...
}

