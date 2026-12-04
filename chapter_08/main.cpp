#include <QGuiApplication>
#include <QQmlContext>
#include <QQmlApplicationEngine>

#include "LogsFilter.h"

int main(int argc, char *argv[])
{
    QGuiApplication app(argc, argv);

    LogsFilter logsFilter;

    QQmlApplicationEngine engine;
    engine.rootContext()->setContextProperty("logsFilter1", &logsFilter);

    QObject::connect(
        &engine,
        &QQmlApplicationEngine::objectCreationFailed,
        &app,
        []() { QCoreApplication::exit(-1); },
        Qt::QueuedConnection);
    engine.loadFromModule("chapter_08", "Main");

    return QGuiApplication::exec();
}
