QT += widgets

CONFIG += c++17

# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

SOURCES += \
    coordinatesprojection.cpp \
    customtextedit.cpp \
    emptyexception.cpp \
    fileexception.cpp \
    main.cpp \
    mainwindow.cpp \
    middlehandler.cpp \
    notfoundexception.cpp \
    notvalidexception.cpp \
    openfileexception.cpp \
    txtfilehandler.cpp \
    viewcoordinates.cpp

HEADERS += \
    coordinatesprojection.h \
    customtextedit.h \
    emptyexception.h \
    fileexception.h \
    mainwindow.h \
    middlehandler.h \
    notfoundexception.h \
    notvalidexception.h \
    openfileexception.h \
    txtfilehandler.h \
    viewcoordinates.h

FORMS += \
    mainwindow.ui

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target
