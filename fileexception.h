#ifndef FILEEXCEPTION_H
#define FILEEXCEPTION_H

#include<QException>

class FileException : public QException
{
public:
    FileException(const QString &path, const QString &message);

    void raise() const override;
    FileException *clone() const override;

    QString getPath() const;

    QString getMessage() const;

private:
    QString path;
    QString message;
};

#endif // FILEEXCEPTION_H
