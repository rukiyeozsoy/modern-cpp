TEMPLATE = app
CONFIG += console c++17
CONFIG -= app_bundle

SOURCES += \
        STL/Algorithms.cpp \
        SmartPointers/SharedPointer.cpp \
        SmartPointers/SmartPointer.cpp \
        SmartPointers/UniquePointer.cpp \
        SmartPointers/WeakPointer.cpp \
        main.cpp

HEADERS += \
    STL/Algorithms.h \
    SmartPointers/SharedPointer.h \
    SmartPointers/SmartPointer.h \
    SmartPointers/UniquePointer.h \
    SmartPointers/WeakPointer.h
