# This file is generated automatically. Do not edit.
# Use project properties -> Build -> Qt -> Expert -> Custom Definitions.
TEMPLATE = app
DESTDIR = dist/Debug/GNU-Linux
TARGET = affichageSaaq
VERSION = 1.0.0
CONFIG -= debug_and_release app_bundle lib_bundle
CONFIG += debug 
PKGCONFIG +=
QT = core gui widgets
SOURCES += AjoutCamion.cpp AjoutVehicule.cpp DeleteVehicule.cpp fenetrePrincipale.cpp main.cpp
HEADERS += AjoutCamion.h AjoutVehicule.h DeleteVehicule.h fenetrePrincipale.h
FORMS += AjoutCamion.ui AjoutVehicule.ui DeleteVehicule.ui fenetrePrincipale.ui
RESOURCES +=
TRANSLATIONS +=
OBJECTS_DIR = build/Debug/GNU-Linux
MOC_DIR = 
RCC_DIR = 
UI_DIR = 
QMAKE_CC = gcc
QMAKE_CXX = g++
DEFINES += 
INCLUDEPATH += /home/etudiant/Bureau/tp3-integration-travail-en-quipe-equipe46 
LIBS += /home/etudiant/Bureau/tp3-integration-travail-en-quipe-equipe46/dist/Debug/GNU-Linux/libtp3-integration-travail-en-quipe-equipe46.a  
