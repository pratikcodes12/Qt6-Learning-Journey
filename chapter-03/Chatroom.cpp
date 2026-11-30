#include "Chatroom.h"

#include <QDebug>

ChatRoom::ChatRoom(QObject *parent)
    : QObject{parent}
{}

void ChatRoom::addUser(const QString &userName)
{
    User* newUser = new User(userName);
    connect(newUser, User::massageSent, this, ChatRoom::onMassageReceived);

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

void ChatRoom::onMassageReceived(const QString &SenderUsername, const QString &massage)
{
    qInfo() << SenderUsername << ":" << massage;
}
