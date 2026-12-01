#include "User.h"

User::User(const QString& userName, QObject *parent)
    : m_userName(userName), QObject{parent}
{
    setObjectName(userName);
}

const QString& User::userName() const
{
    return m_userName;
}

void User::sendMessage(const QString &message)
{
    emit messageSent(m_userName, message);
}
