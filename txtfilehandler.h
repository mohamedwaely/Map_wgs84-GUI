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

 signals:


private:
    QList<QPair<QString,QString>> coordinates;
};

#endif // TXTFILEHANDLER_H
