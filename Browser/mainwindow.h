#ifndef MAINWINDOW_H
#define MAINWINDOW_H
#include "newlogin.h"
#include <QSettings>



#include <QMainWindow>

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow() override;

private slots:
    void on_PB_2_clicked();

    void on_PB_1_clicked();

    //login details saving
    void saveLoginDetails(const QString &username, const QString &password);
    void loadLoginDetails();

    void on_PB_3_clicked();

    void on_stackedWidget_currentChanged(int arg1);

    void on_pushButton_2_clicked();

    void on_pushButton_4_clicked();

    void on_pushButton_3_clicked();

    void on_pushButton_clicked();

    void on_pushButton_5_clicked();

    void on_pushButton_6_clicked();

private:
    Ui::MainWindow *ui;
    newlogin *obj ;
};
#endif // MAINWINDOW_H
