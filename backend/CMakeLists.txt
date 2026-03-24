qt_add_qml_module(backend
    URI Backend
    VERSION 1.0

    SOURCES
        Controller.cpp
        Controller.hpp

)

target_link_libraries(backend PRIVATE Qt6::Qml)