/** 
 * @File:   formatValide.cpp
 * @Author: Félix-Antoine Guimont
 */

#include "formatValide.h"
#include <iostream>
#include <string>
#include <array>

using namespace std;

/**
 * @namespace saaq
 * @brief Espace de noms contenant les classes et fonctions liées à la Société de l'assurance 
 * automobile du Québec (SAAQ).
 */
namespace saaq{
    
    /**
     * @brief Valide un Numéro d'Identification du Véhicule (NIV).
     * @details La validation suit les normes nord-américaines :
     * 1. Longueur de 17 caractères.
     * 2. Absence des lettres interdites (I, O, Q).
     * 3. Caractères alphanumériques uniquement.
     * 4. Calcul et vérification du chiffre de contrôle (8ème index) via un système de poids et de transcodage.
     * @param[in] p_niv La chaîne de caractères représentant le NIV à valider.
     * @return bool True si le NIV est valide, false sinon.
     */
    bool validerNiv(const std::string& p_niv){
        const int TAILLE_MAX{17};
        int i{0}, value_vin[TAILLE_MAX], sum{0};
        const int WEIGHTS[] = {8, 7, 6, 5, 4, 3, 2, 10, 0, 9, 8, 7, 6, 5, 4, 3, 2};
        bool valid{true};

        // Vérification de la longueur du NIV
        if (p_niv.length() == TAILLE_MAX) {

            // Vérification s'il contient I, O ou Q
            for (i = 0; i < p_niv.length(); i++) {
                if (p_niv[i] == 'I' || p_niv[i] == 'O' || p_niv[i] == 'Q') {
                    valid = false; // NIV invalide
                }
            }

            // Vérification s'il contient uniquement des lettres et des chiffres
            for (i = 0; i < p_niv.length(); i++) {
                if (!isalpha(p_niv[i]) && !isdigit(p_niv[i])) {
                    valid = false; // NIV invalide
                }
            }

            // décode le NIV
            i = 0;
            while (i < TAILLE_MAX && valid){
                switch (p_niv[i])
                {
                case '0': case '1': case '2': case '3': case '4':
                case '5': case '6': case '7': case '8': case '9':
                    value_vin[i] = p_niv[i] - '0'; 
                    break;
                
                case 'A': case 'J': 
                    value_vin[i] = 1; 
                    break;

                case 'B': case 'K': case 'S':
                    value_vin[i] = 2; 
                    break;

                case 'C': case 'L': case 'T':
                    value_vin[i] = 3;
                    break;

                case 'D': case 'M': case 'U':
                    value_vin[i] = 4;
                    break;

                case 'E': case 'N': case 'V':
                    value_vin[i] = 5;
                    break;
                
                case 'F': case 'W': 
                    value_vin[i] = 6; 
                    break;

                case 'G': case 'P': case 'X': 
                    value_vin[i] = 7; 
                    break;

                case 'H': case 'Y': 
                    value_vin[i] = 8; 
                    break;
                    
                case 'R': case 'Z': 
                    value_vin[i] = 9; 
                    break;
                    
                default:
                    break;
                }
                i++;
            }
            
            // Calcul du chiffre de contrôle
            for (int i = 0; i < TAILLE_MAX; i++) {
                sum += value_vin[i] * WEIGHTS[i];
            }
            sum = sum % 11;
            if (sum == 10) {
                if (p_niv[8] != 'X') {
                    valid = false;
                }
            } 
            else {
                if (value_vin[8] != sum) {
                    valid = false;
                }
            }
        }
        else {
            valid = false;
        }

        return valid;
    }

    /**
     * @brief Valide le format d'une plaque d'immatriculation de camion.
     * @details Le format valide doit commencer par 'L' et être suivi de 6 chiffres (total 7 caractères).
     * @param[in] p_immatriculation La chaîne à valider.
     * @return bool True si conforme au format camion.
     */
    bool validerImmatriculationCamion(const std::string& p_immatriculation){
        bool valid = true;
        // Vérifie la première lettre de la plaque et la longueur
        if (p_immatriculation[0] == 'L'){
            if (p_immatriculation.length() == 7){
                for (size_t i = 1; i < p_immatriculation.length(); i++){    // Vérifie si tout sont des chiffres
                    if (isdigit(p_immatriculation[i])){
                        continue;
                    }
                    else {    
                        valid = false;
                        break;
                    }
                }
            }
            else {
                valid = false;
            }
        }
        else {
            valid = false;
        }
        return valid;
    }

    /**
     * @brief Valide le format d'une plaque d'immatriculation pour véhicule de promenade.
     * @details Accepte deux formats de 7 caractères :
     * 1. 3 caractères, un espace, 3 caractères (ex: "ABC 123").
     * 2. 3 chiffres, une lettre, 3 chiffres (ex: "123A456").
     * @param[in] p_immatriculation La chaîne à valider.
     * @return bool True si conforme au format véhicule de promenade.
     */
    bool validerImmatriculationPromenade(const std::string& p_immatriculation) {
        bool valid = true;
        // Vérifie la longueur et s'il y a une espace au milieu
        if (p_immatriculation.length() == 7){
            if (p_immatriculation[3] == ' '){
                for (size_t i = 0; i < p_immatriculation.length(); i++){
                    if (i == 3)
                        continue;

                    else if (isalpha(p_immatriculation[i]) || isdigit(p_immatriculation[i]))
                        continue;

                    else {
                        valid = false;
                        break;
                    }
                }
            }
                // Vérifie s'il y une lettre au milieu et le reste des chiffres
            else if (isalpha(p_immatriculation[3])){
                for (size_t i = 0; i < p_immatriculation.length(); i++){
                    if (i == 3)
                        continue;

                    else if (isdigit(p_immatriculation[i]))
                        continue;

                    else {
                        valid = false;
                        break;
                    }
                }
            }
            else {
                valid = false;
            }
        } 
        else {
            valid = false;
        }  
        return valid;
    }

    /**
     * @brief Valide la structure complète d'un fichier de données de véhicules.
     * @details Le fichier doit contenir :
     * 1. Une entête de 4 lignes (incluant une date valide jj/mm/aaaa à la 4ème ligne).
     * 2. Des blocs de données pour chaque véhicule (NIV, immatriculation, poids/essieux ou places).
     * @param[in,out] p_is Le flux d'entrée du fichier à valider.
     * @return bool True si le format global et les données du fichier sont valides.
     */
    bool validerFormatFichier(std::istream& p_is){
        bool valid{true};
        string line;
        int lineCount{0}, jj{0}, mm{0}, aaaa{0}, c_v{0};

        // Vérifie la date
        for (lineCount = 0; lineCount < 4; lineCount++){
            getline(p_is, line);
            if (line.empty()){
                valid = false;
                break;
            }
            else if (lineCount == 3){
                jj = stoi(line.substr(0, 2));
                mm = stoi(line.substr(3, 2));
                aaaa = stoi(line.substr(6, 4));
                if (jj <=0 || jj > 31 || mm <=0 || mm > 12 || aaaa <=0)
                    valid = false;
            }
        }

        // Vérifie les véhicules ou camion
        if (valid){
            lineCount = 0;
            while (getline(p_is, line)){
                if (line.empty()){
                    valid = false;
                    break;
                }
                 
                else{
                    if (!line.empty() && line[line.length() - 1] == '\r') {
                        line.erase(line.length() - 1);
                    }
                    switch (lineCount)
                    {
                    case 0:    // Camion
                        valid = validerImmatriculationCamion(line);
                        c_v = 0;

                        if(!valid){    // Véhicule
                            valid = validerImmatriculationPromenade(line);
                            c_v = 1;
                        }
                        break;

                    case 1:    // Valide la NIV
                        valid = validerNiv(line);
                        break;

                    case 2:    //Vérifie les caractérisitiques 
                        if (c_v == 0){    // le poids du camion
                            if (atoi(line.c_str()) <= 3000){
                                valid = false;
                                break;
                            }
                        }
                        else{    // les places des véhicules
                            if (atoi(line.c_str()) > 10){
                                valid = false;
                                break;
                            }
                        } 
                        break;

                    case 3:    // nombre d'essieux
                        if (c_v == 0){
                            if (atoi(line.c_str()) < 2){
                                valid = false;
                                break;
                            }
                        }

                    default:
                        break;
                    }
                    if (!valid)
                        break;
                    // recommence le compte si véhicules
                    if (c_v == 1 && lineCount == 2)
                        lineCount = 0;

                    // augmente si camion 
                    else if (lineCount < 3)
                        lineCount++;

                    // recommence le compte
                    else
                        lineCount = 0;
                }
            }
        }

        return valid;
    }
} //namespace saaq