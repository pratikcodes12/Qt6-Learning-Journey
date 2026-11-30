#include "task.h"
#include "taskmanager.h"

#include <QCoreApplication>
#include <QDebug>

// void onTaskCompletetd(const QString& description)
// {
//     qInfo() <<" [slot] task Completed " << description;
// }

int main(int argc, char *argv[])
{
    QCoreApplication a(argc, argv);

    // Task* task1 = new Task("buy gold",&a);
    // Task* task2 = new Task("buy silver",&a);

    // QObject::connect(task1,&Task::taskCompleted,onTaskCompletetd);
    // QObject::connect(task2,&Task::taskCompleted,onTaskCompletetd);

    // task1->complete();
    // task2->complete();

    TaskManager* taskManager = new TaskManager(&a);

    Task* task1 = new Task("Task 1");
    Task* task2 = new Task("Task 2");
    Task* task3 = new Task("Task 3");

    taskManager->add(task1);
    taskManager->add(task2);
    taskManager->add(task3);

    taskManager->completeAll();

    return QCoreApplication::exec();
}
