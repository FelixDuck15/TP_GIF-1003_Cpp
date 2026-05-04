/**
 * @file:   fenetrePrincipale.h
 * @author: etudiant
 * @brief:  Déclaration de la classe fenetrePrincipale
 */

#ifndef _FENETREPRINCIPALE_H
#define _FENETREPRINCIPALE_H

#include <QMainWindow>
#include "ui_fenetrePrincipale.h"
#include "Proprietaire.h"

/**
 * @brief Espace de nommage pour l'interface utilisateur
 */
namespace Ui{
    class fenetrePrincipale;
}

/**
 * @brief Classe principale de l'interface utilisateur
 */
class fenetrePrincipale : public QMainWindow {
    Q_OBJECT    // Macro nécessaire pour les classes utilisant les signaux et slots de Qt

public:
    /** 
     * @brief Constructeur de la classe fenetrePrincipale
     * @param parent: Le widget parent de la fenêtre principale
     */
    fenetrePrincipale(QWidget *parent=nullptr);

    /** 
     * @brief Destructeur de la classe fenetrePrincipale
     */
    ~fenetrePrincipale();

// Déclaration des slots pour les différentes actions de l'interface utilisateur
private slots:

    /** 
     * @brief Slot pour quitter l'application
     */
    void quitter();

    /** 
     * @brief Slot pour ajouter un véhicule de promenade
     */
    void addVehicule();

    /** 
     * @brief Slot pour ajouter un camion
     */
    void addCamion();

    /** 
     * @brief Slot pour charger un propriétaire
     */
    void chargerProprietaire();

    /** 
     * @brief Slot pour supprimer un véhicule
     */
    void delVehicule();

    /** 
     * @brief Slot pour afficher les véhicules d'un propriétaire
     */
    void afficheVehicule();

    /** 
     * @brief Fonction de vérification de la validité des entrées pour le niveau et l'immatriculation
     * @param niv: Le niveau à vérifier
     * @param imm: L'immatriculation à vérifier
     * @return true si les entrées sont valides, false sinon
     */
    bool verifInput(std::string niv, std::string imm);
    
private:

    Ui::fenetrePrincipale *ui;  ///< Pointeur vers l'interface utilisateur générée par Qt Designer
    saaq::Proprietaire m_prop;  ///< Objet représentant le propriétaire actuellement chargé dans l'application
};

#endif // _FENETREPRINCIPALE_H
