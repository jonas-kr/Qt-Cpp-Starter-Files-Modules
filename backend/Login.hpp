#ifndef LOGIN_H
#define LOGIN_H

#include <QObject>
#include <QDebug>
#include <QDateTime>
#include <QQmlEngine>


class Login : public QObject
{
    Q_OBJECT
    Q_PROPERTY(int MyNumber READ MyNumber WRITE setMyNumber NOTIFY MyNumberChanged FINAL)

public:
    Q_INVOKABLE void printText();
    Q_INVOKABLE QString getDate();
    Q_INVOKABLE int getNum();
    // static void registerClass();



    int MyNumber() const;
    void setMyNumber(int newMyNumber);

signals:
    void MyNumberChanged();

private:
    int m_MyNumber;
};

#endif // CONTROLLER_H