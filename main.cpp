#include <QGuiApplication>
#include <QQmlApplicationEngine>
#include <QIcon>
#include <QQmlContext>
#include "Controller.hpp"

int main(int argc, char *argv[])
{
    QGuiApplication app(argc, argv);
    app.setWindowIcon(QIcon(":/images/HTML.jpg"));

    QQmlApplicationEngine engine;

    //  Controller::registerClass();
    //  Controller obj;
    //  engine.rootContext()->setContextProperty("cController",&obj);

    engine.loadFromModule("UI", "Main"); // 👈 load UI module

    if (engine.rootObjects().isEmpty())
        return -1;

    // engine.load(QUrl("qrc:ui/main.qml"));

    return app.exec();
}