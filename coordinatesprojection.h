#ifndef COORDINATESPROJECTION_H
#define COORDINATESPROJECTION_H

#include <QObject>
#include <QPointF>

class CoordinatesProjection : public QObject
{
    Q_OBJECT
public:
    explicit CoordinatesProjection(QObject *parent = nullptr);

    QList<QPointF> calProjectionCoordinates(QList<QPointF> coordinates, double mapWidth, double mapHeight);
    // double degreesToRadians(double degree);

    static constexpr double pi = 3.141592653589793;

    double getL() const;

    double getR() const;

    double getB() const;

    double getT() const;

signals:


};


#endif // COORDINATESPROJECTION_H
