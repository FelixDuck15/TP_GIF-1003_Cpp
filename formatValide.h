#ifndef FORMATVALIDE_H
#define FORMATVALIDE_H

/** 
 * @file formatValide.h
 * @brief Déclaration des fonctions de validation de format pour les données de véhicules.
 * @author Félix-Antoine Guimont
 */

#include <string>

namespace saaq{
    
    /**
     * @brief Valide le Numéro d'Identification du Véhicule (NIV).
     * @param[in] p_niv La chaîne de caractères représentant le NIV.
     * @return bool True si le NIV respecte la norme (longueur, caractères permis et chiffre de contrôle).
     */
    bool validerNiv(const std::string& p_niv);
    
    /**
     * @brief Valide si une plaque d'immatriculation correspond au format d'un camion.
     * @param[in] p_immatriculation La plaque à valider.
     * @return bool True si le format est "L" suivi de 6 chiffres.
     */
    bool validerImmatriculationCamion (const std::string& p_immatriculation);

    /**
     * @brief Valide si une plaque d'immatriculation correspond au format d'un véhicule de promenade.
     * @param[in] p_immatriculation La plaque à valider.
     * @return bool True si le format respecte les standards de promenade (ex: "ABC 123" ou "123A456").
     */
    bool validerImmatriculationPromenade (const std::string& p_immatriculation);
    
    /**
     * @brief Valide le format complet d'un flux d'entrée (fichier de données).
     * @details Vérifie l'entête, la date et la cohérence des blocs de données des véhicules.
     * @param[in,out] p_is Le flux d'entrée à valider.
     * @return bool True si tout le contenu du flux respecte le format attendu.
     */
    bool validerFormatFichier(std::istream& p_is); 
    
} //namespace saaq
#endif //FORMATVALIDE_H
