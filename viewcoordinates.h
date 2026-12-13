#ifndef VIEWCOORDINATES_H
#define VIEWCOORDINATES_H

#include <QWidget>
#include <QPaintEvent>

#include "txtfilehandler.h"

class ViewCoordinates : public QWidget
{
    Q_OBJECT
public:
    explicit ViewCoordinates(QWidget *parent = nullptr);

signals:

protected:
    void paintEvent(QPaintEvent *e) override;

private:

    TxtFileHandler *handler = nullptr;


};

#endif // VIEWCOORDINATES_H
