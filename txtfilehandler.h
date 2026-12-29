#ifndef TXTFILEHANDLER_H
#define TXTFILEHANDLER_H

#include <QObject>
#include <QPointF>

#include "coordinatesprojection.h"

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class TxtFileHandler : public QObject
{
    Q_OBJECT
public:
    explicit TxtFileHandler(QObject *parent = nullptr);

    void readCoordinates();
    QList<QPair<QString, QString> > getCoordinates() const;

    QList<QPointF> getWidgetCoordinates() const;

    double getMapWidth() const;

    double getMapHeight() const;

 signals:


private:
    const double pi = 3.141592653589793;
    QList<QPointF> coordinates;

    double mapWidth;
    double mapHeight;
};

#endif // TXTFILEHANDLER_H
