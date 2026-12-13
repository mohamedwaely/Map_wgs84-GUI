#include "txtfilehandler.h"
#include <QDebug>
#include <QFile>
#include <QLabel>
#include <QtMath>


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


QList<QPair<QString, QString> > TxtFileHandler::getCoordinates() const
{
    return coordinates;
}

void TxtFileHandler::setCoordinates(const QList<QPair<QString, QString> > &newCoordinates)
{
    coordinates = newCoordinates;
}

void TxtFileHandler::setWgsCoordinates()
{
    foreach (auto c, coordinates) {
        bool ok=0;
        double x = c.first.toDouble(&ok);
        if(!ok){
            qWarning()<<"Unable to convert x value to double";
        }

        ok=0;
        double y = c.second.toDouble(&ok);
        if(!ok){
            qWarning()<<"Unable to convert y value to double";
        }

        this->WgsCoordinates.append({x,y});

    }

}

double TxtFileHandler::degreesToRadians(double degree){
    return ((degree*pi)/180.0);
}

QList<QPair<int, int> > TxtFileHandler::getWidgetCoordinates() const
{
    return WidgetCoordinates;
}

void TxtFileHandler::setWidgetCoordinate()
{
    foreach (auto c, WgsCoordinates) {

        const double radius = 1169 / (2*pi);

        // x transform
        const double FE = 180.0;
        double degree = c.first+FE;
        const double longRad = degreesToRadians(degree);
        const double x = longRad*radius;

        // y transform
        const double latRad = degreesToRadians(c.second);
        double yTan = qTan(((pi/4)+(latRad/2)));
        const double verticalOffsetFromEquator = radius * qLn(yTan);
        const double y = 631 / 2 - verticalOffsetFromEquator;

        int xRounded = qRound(x);
        int yRounded = qRound(y);

        qInfo()<<"xRound: "<<xRounded<<" ,yRound: "<<yRounded;
        WidgetCoordinates.append({xRounded, yRounded});

    }
}
