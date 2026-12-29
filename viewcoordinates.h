#ifndef VIEWCOORDINATES_H
#define VIEWCOORDINATES_H

#include <QWidget>
#include <QPaintEvent>

#include "txtfilehandler.h"
#include "middlehandler.h"

class ViewCoordinates : public QWidget
{
    Q_OBJECT
public:
    explicit ViewCoordinates(QWidget *parent = nullptr);
    void setPoints(const QList<QPointF> &newPoints);

signals:

protected:
    void paintEvent(QPaintEvent *e) override;

private:

    TxtFileHandler *handler = nullptr;
    QList<QPointF> points;

    double L=INFINITY;
    double R=-INFINITY;
    double B=INFINITY;
    double T=-INFINITY;

};

#endif // VIEWCOORDINATES_H
