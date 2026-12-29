#ifndef CUSTOMTEXTEDIT_H
#define CUSTOMTEXTEDIT_H

#include <QTextEdit>

class CustomTextEdit : public QTextEdit
{
    Q_OBJECT
public:
    explicit CustomTextEdit(QWidget *parent = nullptr);
    void showCoordinates(const QList<QPair<QString, QString>> &coordinates);


};

#endif // CUSTOMTEXTEDIT_H
