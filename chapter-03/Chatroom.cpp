#include "Chatroom.h"

#include <QDebug>

ChatRoom::ChatRoom(QObject *parent)
    : QObject{parent}
{}

void ChatRoom::addUser(const QString &userName)
{
    if (findChild<User*>(userName))
    {
        qInfo() << userName << " is already in the ChatRoom.";
        return;
    }

    User* newUser = new User(userName, this);
    connect(newUser, &User::messageSent, this, &ChatRoom::onMessageReceived);

    m_users.append(newUser);
    qInfo() << userName <<" Joined the ChatRoom.";
}

void ChatRoom::removeUser(const QString &userName)
{
    for(User* user : m_users)
    {
        if(user->userName() == userName)
        {
            qInfo() << userName << "left the ChatRoom";
            m_users.removeOne(user);

            delete user;
            return;
        }
    }

    qInfo() << userName << " is Not found";
}

ChatRoom::~ChatRoom()
{
    qDeleteAll(m_users);
    m_users.clear();
}

void ChatRoom::onMessageReceived(const QString &SenderUsername, const QString &message)
{
    qInfo() << SenderUsername << ":" << message;
}
