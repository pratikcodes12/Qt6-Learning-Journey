#include "task.h"

#include <QDebug>

Task::Task(QString discription,QObject *parent)
    :QObject{parent}, m_discription(discription), m_completed(false)
{}

void Task::complete()
{
    if(!m_completed)
    {
        m_completed=true;

        qInfo() << "Task Completed ";
        emit taskCompleted(m_discription);
    }
}

QString Task::description()
{
    return m_discription;
}

bool Task::completed()
{
    return m_completed;
}
