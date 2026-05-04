/**
 * @file:   AjoutCamion.cpp
 * @authors: Equpie46
 * @brief:  Implémentation de la classe AjoutCamion
 */

#include "AjoutCamion.h"

/**
 * @brief Constructeur de la classe AjoutCamion
 * @param parent: Le widget parent de la boîte de dialogue
 */
AjoutCamion::AjoutCamion(QWidget *parent)
:QDialog(parent){
    addC.setupUi(this); // Initialisation de l'interface utilisateur
}

/**
 * @brief Destructeur de la classe AjoutCamion
 */
AjoutCamion::~AjoutCamion() {
}

/**
 * @brief Retourne le niveau du camion
 * @return Le niveau du camion
 */
QString AjoutCamion::reqNiv() const{
    return addC.Niv->text();
}

/**
 * @brief Retourne l'immatriculation du camion
 * @return L'immatriculation du camion
 */
QString AjoutCamion::reqImm() const{
    return addC.Imm->text();
}

/**
 * @brief Retourne le poids du camion
 * @return Le poids du camion
 */
int AjoutCamion::reqPoids() const{
    return addC.Poids->value();
}

/**
 * @brief Retourne le nombre d'essieux du camion
 * @return Le nombre d'essieux du camion
 */
int AjoutCamion::reqNbEssieux() const{
    return addC.Essieux->value();
}