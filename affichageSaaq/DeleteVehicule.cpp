/**
 * @file:   DeleteVehicule.cpp
 * @authors: Equpie46
 * @brief:  Implémentation de la classe DeleteVehicule
 */

#include "DeleteVehicule.h"

/**
 * @brief Constructeur de la classe DeleteVehicule
 * @param parent: Le widget parent de la boîte de dialogue
 */
DeleteVehicule::DeleteVehicule(QWidget *parent)
:QDialog(parent){
    del.setupUi(this);  // Initialisation de l'interface utilisateur
}

/**
 * @brief Destructeur de la classe DeleteVehicule
 */
DeleteVehicule::~DeleteVehicule() {
}

/**
 * @brief Retourne le niveau du véhicule à supprimer
 * @return Le niveau du véhicule à supprimer
 */
QString DeleteVehicule::reqNiv() const{
    return del.Niv->text();
}