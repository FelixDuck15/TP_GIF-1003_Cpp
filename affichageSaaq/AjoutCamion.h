/**
 * @file:   AjoutCamion.h
 * @authors: Equpie46
 * @brief:  Déclaration de la classe AjoutCamion
 */

#ifndef _AJOUTCAMION_H
#define _AJOUTCAMION_H

#include <QDialog>
#include "ui_AjoutCamion.h"

/**
 * @brief Classe représentant la boîte de dialogue d'ajout de camion
 */
class AjoutCamion : public QDialog {

    /// Macro nécessaire pour les classes utilisant les signaux et slots de Qt
    Q_OBJECT

public:

    /**
     * @brief Constructeur de la classe AjoutCamion
     * @param parent: Le widget parent de la boîte de dialogue
     */
    AjoutCamion(QWidget *parent = 0);

    /**
     * @brief Destructeur de la classe AjoutCamion
     */
    virtual ~AjoutCamion();

    /**
     * @brief Retourne le niveau du camion
     * @return Le niveau du camion
     */
    QString reqNiv() const;

    /**
     * @brief Retourne l'immatriculation du camion
     * @return L'immatriculation du camion
     */
    QString reqImm() const;

    /**
     * @brief Retourne le poids du camion
     * @return Le poids du camion
     */
    int reqPoids() const;

    /**
     * @brief Retourne le nombre d'essieux du camion
     * @return Le nombre d'essieux du camion
     */
    int reqNbEssieux() const;
    
private:

    /**
     * @brief Objet de l'interface utilisateur généré par Qt Designer
     */
    Ui::AjoutCamion addC;
};

#endif //
