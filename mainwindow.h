#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QPushButton>

#include "viewcoordinates.h"
#include "customtextedit.h"
#include "middlehandler.h"
#include "customtextedit.h"

#include <QVBoxLayout>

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



public slots:
    void displayCoorinateLabels();
    void drawCoordinates();


private:
    Ui::MainWindow *ui;
    // QPushButton *Display;
    // QPushButton *View;
    ViewCoordinates *viewingCoordinates = nullptr;
    TxtFileHandler *handler;

    CustomTextEdit *textEdit = nullptr;

    QVBoxLayout *VLayout=nullptr;
};
#endif // MAINWINDOW_H
