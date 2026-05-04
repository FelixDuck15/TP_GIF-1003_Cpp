/********************************************************************************
** Form generated from reading UI file 'fenetrePrincipale.ui'
**
** Created by: Qt User Interface Compiler version 5.15.13
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_FENETREPRINCIPALE_H
#define UI_FENETREPRINCIPALE_H

#include <QtCore/QVariant>
#include <QtWidgets/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTextBrowser>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_fenetrePrincipale
{
public:
    QAction *actionCharger_proprietaire;
    QAction *actionSupprimer_un_vehicule;
    QAction *actionQuitter;
    QAction *actionVehicule_de_promenade;
    QAction *actionCamion;
    QWidget *centralwidget;
    QTextBrowser *textBrowser;
    QMenuBar *menubar;
    QMenu *menuMenu;
    QMenu *menuAjouter_un_vehicule;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *fenetrePrincipale)
    {
        if (fenetrePrincipale->objectName().isEmpty())
            fenetrePrincipale->setObjectName(QString::fromUtf8("fenetrePrincipale"));
        fenetrePrincipale->resize(800, 600);
        actionCharger_proprietaire = new QAction(fenetrePrincipale);
        actionCharger_proprietaire->setObjectName(QString::fromUtf8("actionCharger_proprietaire"));
        actionSupprimer_un_vehicule = new QAction(fenetrePrincipale);
        actionSupprimer_un_vehicule->setObjectName(QString::fromUtf8("actionSupprimer_un_vehicule"));
        actionQuitter = new QAction(fenetrePrincipale);
        actionQuitter->setObjectName(QString::fromUtf8("actionQuitter"));
        actionVehicule_de_promenade = new QAction(fenetrePrincipale);
        actionVehicule_de_promenade->setObjectName(QString::fromUtf8("actionVehicule_de_promenade"));
        actionCamion = new QAction(fenetrePrincipale);
        actionCamion->setObjectName(QString::fromUtf8("actionCamion"));
        centralwidget = new QWidget(fenetrePrincipale);
        centralwidget->setObjectName(QString::fromUtf8("centralwidget"));
        textBrowser = new QTextBrowser(centralwidget);
        textBrowser->setObjectName(QString::fromUtf8("textBrowser"));
        textBrowser->setGeometry(QRect(110, 20, 561, 511));
        fenetrePrincipale->setCentralWidget(centralwidget);
        menubar = new QMenuBar(fenetrePrincipale);
        menubar->setObjectName(QString::fromUtf8("menubar"));
        menubar->setGeometry(QRect(0, 0, 800, 21));
        menuMenu = new QMenu(menubar);
        menuMenu->setObjectName(QString::fromUtf8("menuMenu"));
        menuAjouter_un_vehicule = new QMenu(menuMenu);
        menuAjouter_un_vehicule->setObjectName(QString::fromUtf8("menuAjouter_un_vehicule"));
        fenetrePrincipale->setMenuBar(menubar);
        statusbar = new QStatusBar(fenetrePrincipale);
        statusbar->setObjectName(QString::fromUtf8("statusbar"));
        fenetrePrincipale->setStatusBar(statusbar);

        menubar->addAction(menuMenu->menuAction());
        menuMenu->addAction(actionCharger_proprietaire);
        menuMenu->addAction(menuAjouter_un_vehicule->menuAction());
        menuMenu->addAction(actionSupprimer_un_vehicule);
        menuMenu->addSeparator();
        menuMenu->addAction(actionQuitter);
        menuAjouter_un_vehicule->addAction(actionVehicule_de_promenade);
        menuAjouter_un_vehicule->addAction(actionCamion);

        retranslateUi(fenetrePrincipale);

        QMetaObject::connectSlotsByName(fenetrePrincipale);
    } // setupUi

    void retranslateUi(QMainWindow *fenetrePrincipale)
    {
        fenetrePrincipale->setWindowTitle(QCoreApplication::translate("fenetrePrincipale", "fenetrePrincipale", nullptr));
        actionCharger_proprietaire->setText(QCoreApplication::translate("fenetrePrincipale", "Charger proprietaire", nullptr));
        actionSupprimer_un_vehicule->setText(QCoreApplication::translate("fenetrePrincipale", "Supprimer un vehicule", nullptr));
        actionQuitter->setText(QCoreApplication::translate("fenetrePrincipale", "Quitter", nullptr));
        actionVehicule_de_promenade->setText(QCoreApplication::translate("fenetrePrincipale", "Vehicule de promenade", nullptr));
        actionCamion->setText(QCoreApplication::translate("fenetrePrincipale", "Camion", nullptr));
        menuMenu->setTitle(QCoreApplication::translate("fenetrePrincipale", "Menu", nullptr));
        menuAjouter_un_vehicule->setTitle(QCoreApplication::translate("fenetrePrincipale", "Ajouter un vehicule", nullptr));
    } // retranslateUi

};

namespace Ui {
    class fenetrePrincipale: public Ui_fenetrePrincipale {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_FENETREPRINCIPALE_H
