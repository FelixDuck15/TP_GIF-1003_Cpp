/**
 * @file:   fenetrePrincipale.cpp
 * @authors: équipe 46
 * @brief:  Implémentation de la classe fenetrePrincipale
 */

#include <QFileDialog>
#include <QMessageBox>
#include <fstream>


#include "VehiculeException.h"
#include "formatValide.h"
#include "Camion.h"
#include "VehiculePromenade.h"
#include "Proprietaire.h"
#include "fenetrePrincipale.h"
#include "AjoutVehicule.h"
#include "AjoutCamion.h"
#include "DeleteVehicule.h"

using namespace std;
using namespace saaq;

/**
 * @brief Constructeur de la classe fenetrePrincipale
 * @param parent: Le widget parent de la fenêtre principale
 */
fenetrePrincipale::fenetrePrincipale(QWidget *parent)
: QMainWindow(parent)
, ui(new Ui::fenetrePrincipale)
, m_prop("Nom", "Prenom", "ville"){
    ui->setupUi(this);  // Initialisation de l'interface utilisateur
    
    // Connexion des actions du menu aux slots correspondants
    connect(ui->actionQuitter, &QAction::triggered, this, &fenetrePrincipale::quitter); // Connexion de l'action "Quitter"
    connect(ui->actionVehicule_de_promenade, &QAction::triggered, this, &fenetrePrincipale::addVehicule); // Connexion de l'action "Ajouter un véhicule de promenade"
    connect(ui->actionCamion, &QAction::triggered, this, &fenetrePrincipale::addCamion); // Connexion de l'action "Ajouter un camion"
    connect(ui->actionCharger_proprietaire, &QAction::triggered, this, &fenetrePrincipale::chargerProprietaire);    // Connexion de l'action "Charger un propriétaire"
    connect(ui->actionSupprimer_un_vehicule, &QAction::triggered, this, &fenetrePrincipale::delVehicule);   // Connexion de l'action "Supprimer un véhicule"
}

/**
 * @brief Destructeur de la classe fenetrePrincipale
 */
fenetrePrincipale::~fenetrePrincipale()
{
    delete ui;  // Libération de la mémoire allouée pour l'interface utilisateur
}

/**
 * @brief Slot pour quitter l'application
 */
void fenetrePrincipale::quitter(){
    this->close();
}

/**
 * @brief Slot pour ajouter un véhicule de promenade
 */
void fenetrePrincipale::addVehicule(){

    AjoutVehicule screenAdd;    // Création de la boîte de dialogue d'ajout de véhicule de promenade
    
    // Vérification que le propriétaire a été chargé avant d'ajouter un véhicule
    if(m_prop.reqNom() != "Nom"){

        // Affichage de la boîte de dialogue et vérification si l'utilisateur a cliqué sur "OK"
        if(screenAdd.exec() == QDialog::Accepted){
            string niv = screenAdd.reqNiv().toStdString ();
            string imm = screenAdd.reqImm().toStdString ();
            int nbPlaces = screenAdd.reqNbPlaces();

            // Vérification de la validité des entrées avant d'ajouter le véhicule
            if(verifInput(niv, imm)){

                // Ajout du véhicule de promenade au propriétaire et mise à jour de l'affichage
                try{
                    saaq::VehiculePromenade v(niv, imm, nbPlaces);
                    m_prop.ajouterVehicule(v);

                    afficheVehicule();
                }
                catch(const saaq::VehiculeException& e){
                    QMessageBox::critical(this, "Erreur", e.what());    // Affichage d'un message d'erreur si une exception est levée lors de l'ajout du véhicule
                }
            }
            else
                QMessageBox::critical(this, "Erreur", "Niv ou Immatriculation pas bonne!"); // Affichage d'un message d'erreur si les entrées ne sont pas valides
        }
    }
    else
        QMessageBox::critical(this, "Erreur", "Charger un propriétaire !"); // Affichage d'un message d'erreur si le propriétaire n'a pas été chargé avant d'ajouter un véhicule
}

/**
 * @brief Slot pour ajouter un camion
 */
void fenetrePrincipale::addCamion(){

    AjoutCamion screenAddC; // Création de la boîte de dialogue d'ajout de camion
    
    // Vérification que le propriétaire a été chargé avant d'ajouter un camion
    if(m_prop.reqNom() != "Nom"){ 

        // Affichage de la boîte de dialogue et vérification si l'utilisateur a cliqué sur "OK"
        if(screenAddC.exec() == QDialog::Accepted){
            string niv = screenAddC.reqNiv().toStdString ();
            string imm = screenAddC.reqImm().toStdString ();
            int poids = screenAddC.reqPoids();
            int nbEssieux = screenAddC.reqNbEssieux();

            // Vérification de la validité des entrées avant d'ajouter le camion
            if(verifInput(niv, imm)){
                saaq::Camion c(niv, imm, poids, nbEssieux);
                m_prop.ajouterVehicule(c);

                afficheVehicule();
            }
            else
                QMessageBox::critical(this, "Erreur", "Niv ou Immatriculation pas bonne!");  // Affichage d'un message d'erreur si les entrées ne sont pas valides
        }
    }
    else
        QMessageBox::critical(this, "Erreur", "Charger un propriétaire !"); // Affichage d'un message d'erreur si le propriétaire n'a pas été chargé avant d'ajouter un camion
}

/**
 * @brief Slot pour charger un propriétaire
 */
void fenetrePrincipale::chargerProprietaire() {

    // Ouverture d'une boîte de dialogue pour sélectionner un fichier de propriétaire
    QString cheminFile = QFileDialog::getOpenFileName(
            this, 
            "Choisir un fichier de propriétaire", 
            "/home/etudiant", // Le dossier par défaut qui s'ouvrira
            "Fichiers texte (*.txt);;Tous les fichiers (*.*)"
    );
    string imm{""}, niv{""}, place{""}, poids{""}, essieux{""};
    string nom{""}, prenom{""}, ville{""};

    // Vérification que l'utilisateur a sélectionné un fichier avant de tenter de le charger
    if (!cheminFile.isEmpty()) {
        // Convertir le QString en string standard et ouvrir le flux
        ifstream fichierFlux(cheminFile.toStdString().c_str());

        // Vérifier si le fichier est bien ouvert avant de valider
        if (fichierFlux.is_open()) {
            
            // Passer le FLUX (fichierFlux) et non le CHEMIN (cheminFile)
            if (validerFormatFichier(fichierFlux)) {
                fichierFlux.clear();
                fichierFlux.seekg(0);

                string line;
                ui->textBrowser->clear(); // On vide avant de remplir
                
                std::getline(fichierFlux, nom);
                std::getline(fichierFlux, prenom);
                std::getline(fichierFlux, ville);
                std::getline(fichierFlux, line);

                m_prop = saaq::Proprietaire(nom, prenom, ville);

                // Boucle de lecture ligne par ligne
                while (std::getline(fichierFlux, line)) {           
                    
                    if(validerNiv(line)){
                        
                        niv = line;
                        std::getline(fichierFlux, line);
                        
                        // Validation de l'immatriculation pour déterminer le type de véhicule (Camion ou VehiculePromenade)
                        if (validerImmatriculationPromenade(line) || validerImmatriculationCamion(line)) {

                            // Si l'immatriculation est valide, on lit les autres données nécessaires pour créer l'objet
                            imm = line;
                            std::getline(fichierFlux, line);
                            

                            // En fonction du type de véhicule déterminé par l'immatriculation, on crée l'objet correspondant
                            if (validerImmatriculationPromenade(imm)) {
                                place = line;
                                VehiculePromenade v(niv, imm, std::stoi(place));
                                m_prop.ajouterVehicule(v);
                            } 
                            else {
                                poids = line;
                                std::getline(fichierFlux, line);
                                essieux = line;
                                Camion c(niv, imm, std::stoi(poids), std::stoi(essieux));
                                m_prop.ajouterVehicule(c);
                            }
                        }
                    }
                }
            } 
            else {
                QMessageBox::critical(this, "Erreur", "Format de fichier invalide !");  // Affichage d'un message d'erreur si le format du fichier n'est pas valide
            }
            afficheVehicule(); // Mise à jour de l'affichage après le chargement du propriétaire et de ses véhicules
            fichierFlux.close();
        }
    }
}

/**
 * @brief Slot pour supprimer un véhicule
 */
void fenetrePrincipale::delVehicule(){
    DeleteVehicule screenDel;   // Création de la boîte de dialogue de suppression de véhicule
    
    // Vérification que le propriétaire a été chargé avant de tenter de supprimer un véhicule
    if(m_prop.reqNom() != "Nom"){ 

        // Affichage de la boîte de dialogue et vérification si l'utilisateur a cliqué sur "OK"
        if(screenDel.exec() == QDialog::Accepted){
            string niv = screenDel.reqNiv().toStdString (); 

            // Tentative de suppression du véhicule et mise à jour de l'affichage, avec gestion des exceptions en cas d'erreur
            try{
                m_prop.supprimerVehicule(niv);
                afficheVehicule();
            }
            catch(const saaq::VehiculeException& e){
                QMessageBox::critical(this, "Erreur", e.what());    // Affichage d'un message d'erreur si une exception est levée lors de la suppression du véhicule
            }
        }
    }
    else
        QMessageBox::critical(this, "Erreur", "Charger un propriétaire !"); // Affichage d'un message d'erreur si le propriétaire n'a pas été chargé avant de tenter de supprimer un véhicule
}

/**
 * @brief Slot pour afficher les véhicules d'un propriétaire
 */
void fenetrePrincipale::afficheVehicule(){
    ui->textBrowser->setText(QString::fromStdString(m_prop.reqProprietaireFormate()));
}

/**
 * @brief Fonction de vérification de la validité des entrées pour le niveau et l'immatriculation
 * @param niv: Le niveau à vérifier
 * @param imm: L'immatriculation à vérifier
 * @return true si les entrées sont valides, false sinon
 */
bool fenetrePrincipale::verifInput(string niv, string imm){
    bool vNiv;
    bool vImm;
    
    // Validation du niveau et de l'immatriculation en utilisant les fonctions de validation de la classe saaq
    vNiv = saaq::validerNiv(niv);
    
    // Validation de l'immatriculation pour les camions
    vImm = saaq::validerImmatriculationCamion(imm);
    
    // Si l'immatriculation n'est pas valide pour les camions, on vérifie si elle est valide pour les véhicules de promenade
    if (vImm == false){
        vImm = saaq::validerImmatriculationPromenade(imm);
    }
    
    // Si le niveau ou l'immatriculation n'est pas valide, on retourne false
    if(!vNiv || !vImm){
        return false;
    }
    
    return true;
}