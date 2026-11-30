#include "User.h"

User::User(QString userName, QObject *parent)
    : m_userName(userName), QObject{parent}
{
    setObjectName(userName);
}

QString User::userName()
{
    return m_userName;
}

void User::sendMassage(const QString &massage)
{
    emit massageSent(m_userName, massage);
}
