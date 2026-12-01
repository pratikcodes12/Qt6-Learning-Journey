#ifndef CHATROOM_H
#define CHATROOM_H

#include "User.h"

#include <QObject>
#include <QList>

class ChatRoom : public QObject
{
    Q_OBJECT
public:
    explicit ChatRoom(QObject *parent = nullptr);

    void addUser(const QString& userName);
    void removeUser(const QString& userName);

    ~ChatRoom();

private slots:
    void onMessageReceived(const QString& SenderUsername, const QString& message);

private:
    QList<User*> m_users;
};

#endif // CHATROOM_H
