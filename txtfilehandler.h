#ifndef TXTFILEHANDLER_H
#define TXTFILEHANDLER_H

#include <QObject>
#include <QMainWindow>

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
     void setCoordinates(const QList<QPair<QString, QString> > &newCoordinates);

     void setWgsCoordinates();

     void setWidgetCoordinate();
     double degreesToRadians(double degree);

     QList<QPair<int, int> > getWidgetCoordinates() const;

 signals:


private:
     const double pi = 3.141592653589793;
    QList<QPair<QString,QString>> coordinates;
    QList<QPair<double,double>> WgsCoordinates;
    QList<QPair<int,int>> WidgetCoordinates;
    TxtFileHandler *handler = nullptr;
};

#endif // TXTFILEHANDLER_H
