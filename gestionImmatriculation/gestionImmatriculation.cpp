/** 
 * @File:   gestionImmatriculation.cpp
 * @Author: Félix-Antoine Guimont
 */

#include "Camion.h"
#include "VehiculePromenade.h"
#include "Proprietaire.h"
#include "formatValide.h"
#include <iostream>
#include <sstream>
#include <fstream>
#include <string>

using namespace std;
using namespace saaq;

/**
 * @brief Lit une ligne depuis un flux d'entrée en nettoyant le retour chariot (CR).
 * @details Cette fonction est utile pour lire des fichiers texte créés sous Windows (\r\n) 
 * sur d'autres systèmes d'exploitation (comme Linux ou macOS) en supprimant le '\r' final.
 * * @param[in,out] is Le flux d'entrée à partir duquel lire (ex: std::ifstream).
 * @param[out] ligne La chaîne de caractères où stocker la ligne lue.
 * @return std::istream& Une référence vers le flux d'entrée après la lecture.
 */
istream& lireLignePropre(istream& is, string& ligne) {
    std::getline(is, ligne);
    if (!ligne.empty() && ligne.back() == '\r') {
        ligne.pop_back();
    }
    return is;
}

/** @brief Fonction principale du programme.
 * @return int Le code de retour du programme.
 */
int main() {
    string file = "donneesProprietaire.txt";
    ifstream dataP(file);
    string line{""};
    string imm{""}, niv{""}, place{""}, poids{""}, essieux{""};
    
    Proprietaire p("Blo", "Joe", "Québec"); 
    
    if (dataP.is_open()) {
        if (validerFormatFichier(dataP)) {
            
            // Réinitialisation du flux pour relire les données après validation
            dataP.clear();
            dataP.seekg(0);
            
            // Lecture des données ligne par ligne et création des objets correspondants
            while (lireLignePropre(dataP, line)) {
                
                // Validation de l'immatriculation pour déterminer le type de véhicule (Camion ou VehiculePromenade)
                if (validerImmatriculationPromenade(line) || validerImmatriculationCamion(line)) {

                    // Si l'immatriculation est valide, on lit les autres données nécessaires pour créer l'objet
                    imm = line;
                    lireLignePropre(dataP, line);
                    niv = line;

                    // En fonction du type de véhicule déterminé par l'immatriculation, on crée l'objet correspondant
                    if (validerImmatriculationPromenade(imm)) {
                        lireLignePropre(dataP, line);
                        place = line;
                        VehiculePromenade v(niv, imm, std::stoi(place));
                        p.ajouterVehicule(v);
                    } 
                    else {
                        lireLignePropre(dataP, line);
                        poids = line;
                        lireLignePropre(dataP, line);
                        essieux = line;
                        Camion c(niv, imm, std::stoi(poids), std::stoi(essieux));
                        p.ajouterVehicule(c);
                    }
                }
            }
            cout << "----- Initiale du fichier -----" << endl;
            cout << p.reqProprietaireFormate() << endl;
        } 
        else {
            cout << "Erreur : Le format du fichier est invalide. Le dossier n'a pas ete charge." << endl;
        }
        dataP.close();
    } else {
        cout << "Erreur : Impossible d'ouvrir le fichier " << file << endl;
    }
    
    // Ajout manuel de véhicules pour tester les méthodes d'ajout et d'affichage du propriétaire
    VehiculePromenade v1("5GZCZ43D13S812715", "ABC 123", 5);
    p.ajouterVehicule(v1);
    
    Camion c("1FUJHWDC6DP000000", "L333333", 3200, 2);
    p.ajouterVehicule(c);
    
    // Affichage du dossier du propriétaire après les ajouts manuels
    cout << "--- Dossier du proprietaire mis a jour ---" << endl;
    cout << p.reqProprietaireFormate() << endl;
    return 0;
}