#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "txtfilehandler.h"
#include "viewcoordinates.h"
#include <middlehandler.h>

#include <QPushButton>
#include <QLabel>
#include <QScrollArea>
#include <QScrollBar>
#include <QTextEdit>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);


    this->Display = new QPushButton("Display", this);
    Display->move(20, 5);

    this->View = new QPushButton("View", this);
    View->move(1050, 5);



    connect(Display, &QPushButton::clicked, this, &MainWindow::displayCoorinateLabels);
    connect(View, &QPushButton::clicked, this, &MainWindow::drawCoordinates);


}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::displayCoorinateLabels()
{


    MiddleHandler handler;


    this->txtE = new QTextEdit(this);
    txtE->setGeometry(300,100,500,400);
    txtE->clear();
    txtE->show();

    auto coordinates = MiddleHandler::handler->getCoordinates();

    QString txt;

    foreach (auto c, coordinates) {

        txt=(QString("Lon: %1 - Lat: %2 \r\n").arg(c.first).arg(c.second));

        txtE->append(txt);
        qInfo().noquote()<<txt;


    }






}

void MainWindow::drawCoordinates()
{
    if(txtE){
        this->txtE->deleteLater();
        txtE=nullptr;
    }
    viewingCoordinates = new ViewCoordinates(this);

    viewingCoordinates->show();

}
