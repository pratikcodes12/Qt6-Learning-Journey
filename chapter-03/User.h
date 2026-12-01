#ifndef USER_H
#define USER_H

#include <QObject>
#include <QString>

class User : public QObject
{
    Q_OBJECT
public:
    explicit User(const QString& userName, QObject *parent = nullptr);

    const QString& userName() const;

signals:
    void messageSent(const QString& SenderUsername, const QString& message);

public slots:
    void sendMessage(const QString& message);

private:
    QString m_userName;
};

#endif // USER_H
