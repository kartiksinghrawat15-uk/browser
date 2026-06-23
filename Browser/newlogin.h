#ifndef NEWLOGIN_H
#define NEWLOGIN_H



#include <QDialog>

namespace Ui {
class newlogin;
}

class newlogin : public QDialog
{
    Q_OBJECT

public:
    explicit newlogin(QWidget *parent = nullptr);
    ~newlogin();

private slots:
    void on_PB_7_clicked();

private:
    Ui::newlogin *ui;
    void saveLoginDetails(const QString &username, const QString &password);
    void loadLoginDetails();
};

#endif // NEWLOGIN_H
