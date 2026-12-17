QT += widgets sql
CONFIG += c++17 console
TEMPLATE = app
TARGET = PhoneBook
msvc: CONFIG += no_moc_predefs
SOURCES += database.cpp main.cpp mainwindow.cpp
HEADERS += database.h mainwindow.h postgresstartup.h
