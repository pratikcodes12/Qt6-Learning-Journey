#ifndef TASKMANAGER_H
#define TASKMANAGER_H

#include "task.h"

#include <QObject>
#include <QList>

class TaskManager : public QObject
{
    Q_OBJECT
public:
    explicit TaskManager(QObject *parent = nullptr);

    void add(Task* task);
    void completeAll();

public slots:
    void onTaskCompeted(const QString& description);

signals:

private:
    QList<Task*> m_tasks;
};

#endif // TASKMANAGER_H
