#include "customtextedit.h"

CustomTextEdit::CustomTextEdit(QWidget *parent)
    :QTextEdit(parent)
{

    setReadOnly(true);
    setGeometry(300, 100, 500, 400);
}

void CustomTextEdit::showCoordinates(const QList<QPair<QString, QString> > &coordinates)
{
    clear();

    QStringList lines;

    foreach (auto c, coordinates) {

        QString txt=(QString("Lon: %1 - Lat: %2").arg(c.first).arg(c.second));
        lines<<txt;

    }

    setPlainText(lines.join("\n"));


    show();

}
