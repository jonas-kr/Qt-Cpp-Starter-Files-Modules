#include "Controller.hpp"


void Controller::printText()
{
    qInfo() <<"Hello World";

}

QString Controller::getDate()
{
    return QDateTime::currentDateTime().toString();
}

int Controller::getNum()
{
    return 69;
}

void Controller::registerClass()
{
    qmlRegisterType<Controller>("com.reddit",1,0,"ControllerClass");
}

int Controller::MyNumber() const
{
    return m_MyNumber;
}

void Controller::setMyNumber(int newMyNumber)
{
    if (m_MyNumber != newMyNumber)
    {
        m_MyNumber = newMyNumber;
        emit MyNumberChanged();
    }
}
