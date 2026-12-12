#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "txtfilehandler.h"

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


    TxtFileHandler *handler = new TxtFileHandler();
    handler->readCoordinates();


    this->txtE = new QTextEdit(this);
    txtE->append("\r\n");
    txtE->setGeometry(300,100,500,400);
    txtE->clear();
    txtE->show();

    int v_pos=50;
    int h_pos=50;

    auto coordinates = handler->getCoordinates();

    QString txt;

    foreach (auto c, coordinates) {

        txt=(QString("Lon: %1 - Lat: %2 \r\n").arg(c.first).arg(c.second));

        txtE->append(txt);
        qInfo().noquote()<<txt;


        //QString txt = QString("Lon: %1 - Lat: %2 \r\n").arg(c.first).arg(c.second);
        // QLabel *label=new QLabel(this);

        // label->setText(txt);
        // label->setGeometry(h_pos,v_pos,400,10);

        // label->show();

        //v_pos+=25;

    }
    // txtE->show();






}

void MainWindow::drawCoordinates()
{
    //this->txtE->hide();
    this->txtE->deleteLater();





}
