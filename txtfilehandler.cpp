#include "txtfilehandler.h"
#include <QDebug>
#include <QFile>
#include <QLabel>


TxtFileHandler::TxtFileHandler(QObject *parent)
    : QObject{parent}
{}

void TxtFileHandler::readCoordinates()
{
    const QString fileName="Egypt.txt";

    QFile file("Egypt.txt");

    if(!file.exists()){
        qWarning()<<"File Not Found";
    }
    if(!file.open(QIODevice::ReadOnly | QIODevice::Text)){
        qWarning()<<"Cannot Open file";
    }

    this->coordinates.clear();


    QTextStream stream(&file);

    while(!stream.atEnd()){
        QString line = stream.readLine();
        if(line.trimmed().isEmpty()){
            continue;
        }

        auto parts = line.split(',');


        QString lon = parts[0].trimmed();


        QString lat = parts[1].trimmed();


        QPair<QString,QString> currentCoordinate;
        currentCoordinate.first=lon;
        currentCoordinate.second=lat;
        this->coordinates.append(currentCoordinate);

    }

    file.close();
}

// void TxtFileHandler::displayCordinates()
// {
//     readCoordinates();




// }

QList<QPair<QString, QString> > TxtFileHandler::getCoordinates() const
{
    return coordinates;
}

void TxtFileHandler::setCoordinates(const QList<QPair<QString, QString> > &newCoordinates)
{
    coordinates = newCoordinates;
}

