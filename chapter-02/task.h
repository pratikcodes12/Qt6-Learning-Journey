#ifndef TASK_H
#define TASK_H

#include <QObject>
#include <QString>

class Task: public QObject
{
    Q_OBJECT
public:
    explicit Task(QString discription, QObject *parent = nullptr);

    void complete();

    QString description();
    bool completed();

signals:
    void taskCompleted(const QString& m_discription);

private:
    QString m_discription;
    bool m_completed;
};

#endif // TASK_H
