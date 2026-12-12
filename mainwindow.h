#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QPushButton>
#include <QLabel>
#include <QListWidget>
#include <QTextEdit>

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
    QPushButton *Display;
    QPushButton *View;
    QTextEdit *txtE;
};
#endif // MAINWINDOW_H
