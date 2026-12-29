#include "mainwindow.h"
#include "ui_mainwindow.h"

#include <QPushButton>
#include <QHBoxLayout>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    MiddleHandler middleHandler;
    handler=MiddleHandler::handler;

    VLayout = new QVBoxLayout(ui->centralwidget);

    {
        auto HLayout = new QHBoxLayout;
        HLayout->addWidget(ui->btnDisplay);
        HLayout->addWidget(ui->btnDraw);
        VLayout->addLayout(HLayout);
    }

    connect(ui->btnDisplay, &QPushButton::clicked, this, &MainWindow::displayCoorinateLabels);
    connect(ui->btnDraw, &QPushButton::clicked, this, &MainWindow::drawCoordinates);

}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::displayCoorinateLabels()
{

    if(!textEdit){
        textEdit=new CustomTextEdit(this);
        VLayout->addWidget(textEdit);
    }
    auto coordinates = handler->getCoordinates();

    if(viewingCoordinates){
        viewingCoordinates->hide();
    }
    textEdit->showCoordinates(coordinates);
}

void MainWindow::drawCoordinates()
{


    if(textEdit){
        // this->textEdit->deleteLater();
        // textEdit=nullptr;
        textEdit->hide();
    }

    if(!viewingCoordinates){
        viewingCoordinates = new ViewCoordinates(this);
        viewingCoordinates->setPoints(handler->getWidgetCoordinates());
        VLayout->addWidget(viewingCoordinates);
    }

    viewingCoordinates->show();


}
