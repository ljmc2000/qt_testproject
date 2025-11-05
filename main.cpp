#include <QGuiApplication>
#include <QQmlApplicationEngine>

#include "webimageprovider.h"

int main(int argc, char *argv[])
{
    QGuiApplication app(argc, argv);

    QQmlApplicationEngine engine;
    WebImageProvider imageProvider;
    engine.addImageProvider("imageProvider", &imageProvider);
    const QUrl url(QStringLiteral("qrc:/qt_testproject/Main.qml"));
    QObject::connect(
        &engine,
        &QQmlApplicationEngine::objectCreated,
        &app,
        [url](QObject *obj, const QUrl &objUrl) {
            if (!obj && url == objUrl)
                QCoreApplication::exit(-1);
        },
        Qt::QueuedConnection);
    engine.load(url);

    return app.exec();
}
