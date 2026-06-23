#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "QLabel"
// #include "QDialog"
#include "QTextEdit"
#include "QPushButton"
#include "newlogin.h"
#include <QMessageBox>
#include <QSettings>
// #define "QWebEngineView" ;
// #include <SlideNavigator>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    ui->setupUi(this);

    // Set background color using code
    this->setStyleSheet("QMainWindow { background-color: #ffffff; }");

    // Or for central widget only
    // ui->centralWidget->setStyleSheet("background-color: #f5f5f5;");

}

MainWindow::~MainWindow()
{
    delete ui;
    // Next Article
    // ui->stackedWidget->setCurrentIndex(ui->stackedWidget->currentIndex() + 1);

    // Previous Article
    // ui->stackedWidget->setCurrentIndex(ui->stackedWidget->currentIndex() - 1);

    // Connect navigation
    // onnect(navigator, &SlideNavigator::leftClicked, this, &MainWindow::goToPreviousArticle);
    // connect(navigator, &SlideNavigator::rightClicked, this, &MainWindow::goToNextArticle);
}
// void QPushButton :: PB_1 () {

// }
void MainWindow::on_PB_2_clicked()
{
    obj = new newlogin(this) ;
    obj ->show() ;
}


void MainWindow::on_PB_1_clicked()
{

}


void MainWindow::on_PB_3_clicked()
{
    QMessageBox::information(this,
                             "More About Us",
                             "First Created on 20th May 2026, a BTech Student Makes it own browser.");
}



// void MainWindow::on_stackedWidget_currentChanged(int arg1)
// {
//     // Next Article
//     ui->stackedWidget->setCurrentIndex(ui->stackedWidget->currentIndex() + 1);

//     // Previous Article
//     ui->stackedWidget->setCurrentIndex(ui->stackedWidget->currentIndex() - 1);
// }

// void MainWindow ::rightclicktonextarticle

void MainWindow::on_pushButton_2_clicked()
{

}


void MainWindow::on_pushButton_4_clicked()
{

}


void MainWindow::on_pushButton_3_clicked()
{

}


void MainWindow::on_pushButton_clicked()
{

}


void MainWindow::on_pushButton_5_clicked()
{
    QString u = ui->lineEdit->text();
    // if(!u.startsWith("http://") && !u.startsWith("https://")){
    //     u = "https://" + u ;
    // }
    // ui->webView
}


void MainWindow::on_pushButton_6_clicked()
{
    obj = new newlogin(this) ;
    obj ->show() ;
}

