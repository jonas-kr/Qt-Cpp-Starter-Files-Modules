import QtQuick
import QtQuick.Controls
import Backend 1.0   // using backend module

ApplicationWindow {
    visible: true
    width: 400
    height: 400
    title: qsTr("LUNARA")

    Image {
        anchors.fill: parent
        source: "qrc:/images/HTML.jpg"
    }

    Controller {
        id: controller
    }

    Button {
        text: "Click me"
        anchors.centerIn: parent
        onClicked: controller.printText()
    }
}