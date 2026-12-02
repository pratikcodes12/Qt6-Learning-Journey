#include <QCoreApplication>
#include <QString>
#include <QLatin1String>
#include <QDebug>

void latinStringExample() {
    const QString type = QStringLiteral("int");
    if (type == "auto" || type == "int") {
        qDebug() << "True";
    }

    if (type == QLatin1String("auto") || type == QLatin1String("int")) {
        qDebug() << "True";
    }
}

void latinStringExample2() {
    const QString user = QStringLiteral("John");
    const QString action = QStringLiteral("logged in");
    const int sessionID = 42;

    const QString logMessage1 =
        QStringLiteral("User %1 %2, session ID: %3")
            .arg(user, action)
            .arg(sessionID);
    qDebug() << "Log 1:" << logMessage1;

    const QString logMessage2 =
        QStringLiteral("User %1 %2, session ID: %3")
            .arg(user, action)
            .arg(sessionID);
    qDebug() << "Log 2:" << logMessage2;
}
QString extractKey(const QString& str) {
    const QString start = QStringLiteral("key=");
    if (str.startsWith(start)) {
        return str.mid(start.size());
    }

    return str;
}
QString extractKey2(QStringView str) {
    constexpr QStringView start = u"key=";
    if (str.startsWith(start)) {
        return str.mid(start.size()).toString();
    }

    return str.toString();
}

int main(int argc, char *argv[])
{
    QCoreApplication app(argc, argv);

    latinStringExample();
    latinStringExample2();

    qDebug() << extractKey("key=12345");
    const QString str = QStringLiteral("key=abc");
    qDebug() << extractKey(str);

    qDebug() << extractKey2(u"key=12345");
    const QString str2 = QStringLiteral("key=abc");
    qDebug() << extractKey2(str2);
    const QString str_c = QStringLiteral("key=123");
    qDebug() << extractKey2(str_c);

    return 0;
}