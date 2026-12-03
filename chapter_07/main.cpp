#include <QGuiApplication>
#include <QQmlApplicationEngine>

int main(int argc, char *argv[])
{
    QGuiApplication app(argc, argv);

    // Initialize the QML engine and load the main QML file from the module
    QQmlApplicationEngine engine;
    // Connect to the objectCreationFailed signal to handle any errors during QML object creation
    QObject::connect(
        &engine,
        // Handle QML object creation failure
        &QQmlApplicationEngine::objectCreationFailed, 
        &app,
        // Exit the application with an error code if object creation fails
        []() { QCoreApplication::exit(-1); }, 
        Qt::QueuedConnection);

    // Load the main QML file from the specified module
    engine.loadFromModule("chapter_07", "Main");

    return QGuiApplication::exec();
}
