#include "txtfilehandler.h"
#include <QDebug>
#include <QFile>
#include <QtMath>
#include <QPointF>
#include <QDir>
#include <QStandardPaths>
#include <QSettings>

#include "fileexception.h"
#include "notfoundexception.h"
#include "notvalidexception.h"
#include "emptyexception.h"
#include "openfileexception.h"

TxtFileHandler::TxtFileHandler(QObject *parent)
    : QObject{parent}
{}

void TxtFileHandler::readCoordinates()
{
    try{

        const QDir documentsDir(QStandardPaths::standardLocations(QStandardPaths::DocumentsLocation).first());


        const QDir dataDir(documentsDir.filePath("map_config_data"));
        if(!dataDir.exists()){
            throw NotFoundException(documentsDir.filePath("map_config_data"));
        }

        if(dataDir.isEmpty()){
            throw EmptyException(documentsDir.filePath("map_config_data"));
        }

        const QString configPath = dataDir.filePath("config.txt");
        if(!dataDir.exists()){
            throw NotFoundException(dataDir.filePath("config.txt"));
        }

        if(configPath.isEmpty()){
            throw EmptyException(dataDir.filePath("config.txt"));
        }
        const QSettings config(configPath, QSettings::IniFormat);

        const QString dataFile = config.value("dataFile").toString();
        mapWidth = config.value("mapWidth").toDouble();
        mapHeight = config.value("mapHeight").toDouble();

        if (dataFile.isEmpty() || mapWidth <= 0 || mapHeight <= 0) {
            throw NotValidException(dataDir.filePath("config.txt"), dataFile, mapWidth, mapHeight);
            qWarning() << "Missing or invalid config:" << configPath;
            return;
        }

        QFile file(dataDir.filePath(dataFile));

        if(!file.exists()){
            throw EmptyException(dataDir.filePath(dataFile));
            qWarning()<<"File Not Found";
            return;
        }
        if(!file.open(QIODevice::ReadOnly | QIODevice::Text)){
            throw OpenFileException(dataDir.filePath(dataFile));
            qWarning()<<"Cannot Open file";
            return;
        }


        this->coordinates.clear();
        QTextStream stream(&file);

        while(!stream.atEnd()){
            QString line = stream.readLine();
            if(line.trimmed().isEmpty()){
                continue;
            }

            auto parts = line.split(',');
            if (parts.size() < 2) {
                throw NotValidException(dataDir.filePath(dataFile), parts.size(), line);
                qWarning() << "Invalid line:" << line;
                continue;
            }

            if(parts.size()>=2){
                QString lon = parts[0].trimmed();
                QString lat = parts[1].trimmed();

                bool ok=0;
                double WgsX = lon.toDouble(&ok);
                if(!ok){
                    qWarning()<<"Unable to convert x value to double";
                }

                ok=0;
                double WgsY = lat.toDouble(&ok);
                if(!ok){
                    qWarning()<<"Unable to convert y value to double";
                }

                QPointF point(WgsX, WgsY);

                this->coordinates.append(point);
            }

        }

        file.close();
    }
    catch(FileException &ex){
        qWarning()<<"ERROR: "<<ex.getMessage();
    }
}


QList<QPair<QString, QString> > TxtFileHandler::getCoordinates() const
{
    QList<QPair<QString, QString>> pairCoordinates;
    foreach (auto p, coordinates) {
        QString x = QString::number(p.x(), 'f', 15);
        QString y = QString::number(p.y(), 'f', 15);

        pairCoordinates.append({x,y});
    }

    return pairCoordinates;
}

QList<QPointF> TxtFileHandler::getWidgetCoordinates() const
{
    CoordinatesProjection projection;
    QList<QPointF> projectedCoordinates = projection.calProjectionCoordinates(coordinates, mapWidth, mapHeight);
    return projectedCoordinates;
}

double TxtFileHandler::getMapWidth() const
{
    return mapWidth;
}

double TxtFileHandler::getMapHeight() const
{
    return mapHeight;
}

