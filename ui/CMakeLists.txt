qt_add_qml_module(ui
    URI UI
    VERSION 1.0

    QML_FILES
        Main.qml
        pages/LoginPage.qml

    RESOURCE_PREFIX "/"
    RESOURCES assets.qrc
)