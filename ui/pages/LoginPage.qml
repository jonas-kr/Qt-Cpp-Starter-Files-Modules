import QtQuick
import QtQuick.Controls
import Backend 1.0   // 👈 using backend module

ApplicationWindow {
    visible: true
    width: 400
    height: 400

    Controller {
        id: controller
    }

    Button {
        text: "ydekl fih"
        anchors.centerIn: parent
        onClicked: console.log("hello world")
    }
}