#include "taskmanager.h"

#include <QDebug>

TaskManager::TaskManager(QObject *parent)
    : QObject{parent}
{}

void TaskManager::add(Task* task)
{
    task->setParent(this);
    connect(task,&Task::taskCompleted,this,&TaskManager::onTaskCompeted);

    m_tasks.append(task);
}

void TaskManager::completeAll()
{
    for(Task* task : m_tasks)
        task->complete();
}

void TaskManager::onTaskCompeted(const QString &description)
{
    qInfo() << " [TaskManager] Task Completed " << description;
}
