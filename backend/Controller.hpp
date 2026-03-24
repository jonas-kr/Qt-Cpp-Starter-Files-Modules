#ifndef CONTROLLER_H
#define CONTROLLER_H

#include <QObject>
#include <QDebug>
#include <QDateTime>
#include <QQmlEngine>
#include <QtQml/qqmlregistration.h>

class Controller : public QObject
{
    Q_OBJECT
    QML_ELEMENT
    Q_PROPERTY(int MyNumber READ MyNumber WRITE setMyNumber NOTIFY MyNumberChanged FINAL)

public:
    Q_INVOKABLE void printText();
    Q_INVOKABLE QString getDate();
    Q_INVOKABLE int getNum();
    static void registerClass();



    int MyNumber() const;
    void setMyNumber(int newMyNumber);

signals:
    void MyNumberChanged();

private:
    int m_MyNumber;
};

#endif // CONTROLLER_H