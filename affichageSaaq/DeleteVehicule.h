/**
 * @file:   DeleteVehicule.h
 * @authors: Equpie46
 * @brief:  Déclaration de la classe DeleteVehicule
 */

#ifndef _DELETEVEHICULE_H
#define _DELETEVEHICULE_H

#include <QDialog>
#include "ui_DeleteVehicule.h"

/**
 * @brief Classe représentant la boîte de dialogue de suppression de véhicule
 */
class DeleteVehicule : public QDialog {
    Q_OBJECT    // Macro nécessaire pour les classes utilisant les signaux et slots de Qt

public:
    /**
     * @brief Constructeur de la classe DeleteVehicule
     * @param parent: Le widget parent de la boîte de dialogue
     */
    DeleteVehicule(QWidget *parent = 0);
    
    /**
     * @brief Destructeur de la classe DeleteVehicule
     */
    virtual ~DeleteVehicule();
    
    /**
     * @brief Retourne le niveau du véhicule à supprimer
     * @return Le niveau du véhicule à supprimer
     */
    QString reqNiv() const;
private:
    Ui::DeleteVehicule del; // Objet de l'interface utilisateur généré par Qt Designer
};

#endif // _DELETEVEHICULE_H
