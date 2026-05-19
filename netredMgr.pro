QT       += core gui sql

greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

CONFIG += c++17

# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

SOURCES += \
    attrform.cpp \
    db.cpp \
    loggin.cpp \
    main.cpp \
    mainwindow.cpp \
    netuserform.cpp \
    netusermgform.cpp \
    tableform.cpp \
    typeform.cpp

HEADERS += \
    attrform.h \
    db.h \
    loggin.h \
    mainwindow.h \
    netuserform.h \
    netusermgform.h \
    tableform.h \
    typeform.h

FORMS += \
    attrform.ui \
    loggin.ui \
    mainwindow.ui \
    netuserform.ui \
    netusermgform.ui \
    tableform.ui \
    typeform.ui

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target

RESOURCES += \
    qrc/headers/headers.qrc \
    qrc/icons/icons.qrc \
    qrc/qss/qss.qrc

DISTFILES +=
