#include "Login.hpp"


void Login::printText()
{
    qInfo() <<"Hello World";

}

QString Login::getDate()
{
    return QDateTime::currentDateTime().toString();
}

int Login::getNum()
{
    return 69;
}

// void Login::registerClass()
// {
//     qmlRegisterType<Login>("com.reddit",1,0,"ControllerClass");
// }

int Login::MyNumber() const
{
    return m_MyNumber;
}

void Login::setMyNumber(int newMyNumber)
{
    if (m_MyNumber != newMyNumber)
    {
        m_MyNumber = newMyNumber;
        emit MyNumberChanged();
    }
}
