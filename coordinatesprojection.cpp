#include "coordinatesprojection.h"
#include "middlehandler.h"

CoordinatesProjection::CoordinatesProjection(QObject *parent)
    : QObject{parent}
{

}

// double CoordinatesProjection::degreesToRadians(double degree)
// {
//     return ((degree*pi)/180.0);
// }

QList<QPointF> CoordinatesProjection::calProjectionCoordinates(QList<QPointF> coordinates, double mapWidth, double mapHeight)
{

    QList<QPointF> projectedCoordinates;
    foreach (auto c, coordinates) {

        const double radius = mapWidth / (2*pi);

        // x transform
        const double FE = 180.0;
        double degree = c.x()+FE;
        const double longRad = qDegreesToRadians(degree);
        const double x = longRad*radius;

        // y transform
        const double maxLat = 85.05112878;
        const double lat = qBound(-maxLat, c.y(), maxLat);
        const double latRad = qDegreesToRadians(lat);
        double yTan = qTan(((pi/4)+(latRad/2)));
        const double verticalOffsetFromEquator = radius * qLn(yTan);
        const double y = mapHeight / 2 - verticalOffsetFromEquator;

        QPointF realPoint;
        realPoint.setX(x);
        realPoint.setY(y);

        projectedCoordinates.append(realPoint);

    }
    return projectedCoordinates;
}

