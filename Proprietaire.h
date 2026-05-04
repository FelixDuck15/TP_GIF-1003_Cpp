#ifndef PROPRIETAIRE_H
#define PROPRIETAIRE_H

/**
 * @file Proprietaire.h
 * @brief Déclaration de la classe Proprietaire et des éléments associés.
 * @author Félix-Antoine Guimont
 */

#include "Vehicule.h"
#include <memory>
#include <string>
#include <vector>

/**
 * @namespace saaq
 * @brief Espace de noms contenant les classes et fonctions liées à la Société de l'assurance 
 * automobile du Québec (SAAQ).
 */
namespace saaq{

    /**
     * @class Proprietaire
     * @brief Représente un propriétaire de véhicules immatriculés à la SAAQ. Elle contient des informations 
     * sur le propriétaire, telles que son nom, son prénom, sa ville de domicile, ainsi que la liste 
     * de ses véhicules immatriculés. La classe offre des méthodes pour accéder à ces informations et 
     * pour ajouter de nouveaux véhicules au dossier du propriétaire.
     */
    class Proprietaire{
    public:

        /**
         * @brief Constructeur de la classe Proprietaire.
         * @param[in] p_nom Le nom du propriétaire.
         * @param[in] p_prenom Le prénom du propriétaire.
         * @param[in] p_villeDomicile La ville de domicile du propriétaire.
         */
        Proprietaire(const std::string& p_nom, const std::string& p_prenom, const std::string& p_villeDomicile);
        Proprietaire(const Proprietaire& p_proprietaire);
        Proprietaire& operator=(const Proprietaire& p_proprietaire);
        /**
         * @brief Destructeur de la classe Proprietaire virtuel.
         */
        virtual ~Proprietaire() {}

        /**
         * @brief Retourne la liste des véhicules du propriétaire.
         * @return std::vector<std::unique_ptr<Vehicule>> La liste des véhicules.
         */
        std::vector<std::unique_ptr<Vehicule>> m_vehicules;

        /**
         * @brief Retourne le prénom du propriétaire.
         * @return std::string Le prénom du propriétaire.
         */
        std::string reqPrenom() const;

        /**
         * @brief Retourne le nom du propriétaire.
         * @return std::string Le nom du propriétaire.
         */
        std::string reqNom() const;

        /**
         * @brief Retourne la ville de domicile du propriétaire.
         * @return std::string La ville de domicile du propriétaire.
         */
        std::string reqVilleDomicile() const;

        /**
         * @brief Retourne le nombre de véhicules immatriculés au nom du propriétaire.
         * @return int Le nombre de véhicules immatriculés.
         */
        int reqNbVehicules() const;

        /**
         * @brief Ajoute un véhicule au dossier du propriétaire.
         * @param[in] p_nouveauVehicule Le véhicule à ajouter.
         */
        void ajouterVehicule (const Vehicule& p_nouveauVehicule);
        
        /**
         * @brief Supprime un véhicule du dossier du propriétaire.
         * @param p_niv: Le niveau du véhicule à supprimer.
         */
        void supprimerVehicule (const std::string& p_niv);

        /**
         * @brief Retourne une chaîne de caractères formatée représentant le dossier du propriétaire.
         * @return std::string La chaîne de caractères formatée.
         */
        std::string reqProprietaireFormate() const;
        
        /**
         * @brief Retourne le montant total payé par le propriétaire pour les véhicules immatriculés.
         * @return double Le montant total payé.
         */
        double reqPaiementTotal() const { return m_paiementTotal; }

    private:
        /**
         * @brief Vérifie l'invariant de l'objet.
         * @post L'invariant est vérifié.
         */
        void verifieInvariant() const;
        
        /**
         * @brief Vérifie si un véhicule est déjà présent dans la liste du propriétaire.
         * @param p_niv: Le niveau du véhicule à vérifier.
         * @return true si le véhicule est présent, false sinon.
         */
        bool VehiculeEstDejaPresent(const std::string& p_niv) const;

        std::string m_nom; ///< Le nom du propriétaire
        std::string m_prenom; ///< Le prénom du propriétaire
        std::string m_villeDomicile; ///< La ville de domicile du propriétaire
        double m_paiementTotal; ///< Le montant total payé par le propriétaire pour les véhicules immatriculés
        
    };

} // namespace saaq
#endif // PROPRIETAIRE_H
