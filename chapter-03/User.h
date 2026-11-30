#ifndef USER_H
#define USER_H

#include <QObject>
#include <QString>

class User : public QObject
{
    Q_OBJECT
public:
    explicit User(QString userName, QObject *parent = nullptr);

    QString userName();

signals:
    void massageSent(const QString& SenderUsername, const QString& massage);

public slots:
    void sendMassage(const QString& massage);

private:
    QString m_userName;
};

#endif // USER_H
