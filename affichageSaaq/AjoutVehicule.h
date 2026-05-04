/**
 * @file:   AjoutVehicule.h
 * @authors: Equpie46
 * @brief:  Déclaration de la classe AjoutVehicule
 */

#ifndef _AJOUTVEHICULE_H
#define _AJOUTVEHICULE_H

#include <QDialog>
#include "ui_AjoutVehicule.h"

/**
 * @brief Classe représentant la boîte de dialogue d'ajout de véhicule
 */
class AjoutVehicule : public QDialog {
    Q_OBJECT    // Macro nécessaire pour les classes utilisant les signaux et slots de Qt
    
public:

    /**
     * @brief Constructeur de la classe AjoutVehicule
     * @param parent: Le widget parent de la boîte de dialogue
     */
    AjoutVehicule(QWidget *parent = 0);

    /**
     * @brief Destructeur de la classe AjoutVehicule
     */
    virtual ~AjoutVehicule();

    /**
     * @brief Retourne le niveau du véhicule
     * @return Le niveau du véhicule
     */
    QString reqNiv() const;

    /**
     * @brief Retourne l'immatriculation du véhicule
     * @return L'immatriculation du véhicule
     */
    QString reqImm() const;

    /**
     * @brief Retourne le nombre de places du véhicule
     * @return Le nombre de places du véhicule
     */
    int reqNbPlaces() const;
    
private:

    Ui::AjoutVehicule ui; // Objet de l'interface utilisateur généré par Qt Designer
};

#endif // _AJOUTVEHICULE_H
