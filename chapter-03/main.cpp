#include "User.h"
#include "Chatroom.h"

#include <QCoreApplication>
#include <QDebug>
#include <QObjectList>

void printUser(User* user)
{
    if(!user)
    {
        qInfo() << "User is NULL";
        return;
    }

    qInfo() <<"User Info \n\tObject Name:"
            << user->objectName() <<"\n\tUsername:"
            << user->userName()   << "\n\tParent"
            << user->parent()->objectName();

    const QObjectList& usersList = user->children();
    for(int i=0;i<usersList.length();i++)
        qInfo() << "\tChild #" << (i+1) << ":" << usersList[i]->objectName();
}

int main(int argc, char *argv[])
{
    QCoreApplication a(argc, argv);

    User user1 = User("Abhi",&a);
    User* user2 = new User("Karan",&a);
    User* user3 = new User("Gokul",&a);

    printUser(&user1);
    printUser(user2);
    printUser(user3);

    ChatRoom chatRoom;

    chatRoom.addUser("Snax");
    chatRoom.addUser("Rega");

    auto* Alice = chatRoom.findChild<User*>("Alice");
    auto* Snax = chatRoom.findChild<User*>("Snax");
    auto* Rega = chatRoom.findChild<User*>("Rega");

    if(Alice) Alice->sendMessage("Hello");
    if(Snax) Snax->sendMessage("Hello");
    if(Rega) Rega->sendMessage("Hii");

    chatRoom.removeUser("Alice");
    chatRoom.removeUser("Snax");

    return QCoreApplication::exec();
}
