/**
 * @file:   affichageSaaq.cpp
 * @author: Equipe 46
 * @brief:  Implémentation de la classe fenetrePrincipale
 */

#include <QApplication>
#include "fenetrePrincipale.h"

/** 
 * @brief Fonction principale de l'application
 * @param argc: Le nombre d'arguments de la ligne de commande
 * @param argv: Le tableau des arguments de la ligne de commande
 * @return Le code de retour de l'application
 */
int main(int argc, char *argv[]) {

    // Création de l'application Qt
    QApplication app(argc, argv);

    // Création et affichage de la fenêtre principale
    fenetrePrincipale screen;
    screen.show();

    // Exécution de la boucle d'événements de l'application
    return app.exec();
}
