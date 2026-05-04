/**
 * @file:   AjoutVehicule.cpp
 * @authors: Equpie46
 * @brief:  Implémentation de la classe AjoutVehicule
 */

#include "AjoutVehicule.h"

/**
 * @brief Constructeur de la classe AjoutVehicule
 * @param parent: Le widget parent de la boîte de dialogue
 */
AjoutVehicule::AjoutVehicule(QWidget *parent)
:QDialog(parent){
    ui.setupUi(this);   // Initialisation de l'interface utilisateur
}

/**
 * @brief Destructeur de la classe AjoutVehicule
 */
AjoutVehicule::~AjoutVehicule() {
}

/**
 * @brief Retourne le niveau du véhicule
 * @return Le niveau du véhicule
 */
QString AjoutVehicule::reqNiv() const{
    return ui.Niv->text();
}

/**
 * @brief Retourne l'immatriculation du véhicule
 * @return L'immatriculation du véhicule
 */
QString AjoutVehicule::reqImm() const{
    return ui.Imm->text();
}

/**
 * @brief Retourne le nombre de places du véhicule
 * @return Le nombre de places du véhicule
 */
int AjoutVehicule::reqNbPlaces() const{
    return ui.Places->value();
}
