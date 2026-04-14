#ifndef CAMION_H
#define CAMION_H

/**
 * @file Camion.h
 * @brief Déclaration de la classe Camion et des éléments associés pour la tarification.
 * @author Félix-Antoine Guimont
 */

#include "Vehicule.h"
#include <memory>
#include <string>

const double TARIF_2ESSIEUX_MOINS_4000 = 673.69; ///< Tarif pour un camion de 2 essieux de moins de 4000 kg
const double TARIF_2ESSIEUX_PLUS_4000 = 1067.69; ///< Tarif pour un camion de 2 essieux de 4000 kg ou plus
const double TARIF_3ESSIEUX = 1871.57; ///< Tarif pour un camion de 3 essieux
const double TARIF_4ESSIEUX = 2626.57; ///< Tarif pour un camion de 4 essieux
const double TARIF_5ESSIEUX = 3320.07; ///< Tarif pour un camion de 5 essieux
const double TARIF_6ESSIEUX_ET_PLUS = 4391.07; ///< Tarif pour un camion de 6 essieux et plus


/**
 * @namespace saaq
 * @brief Espace de noms contenant les classes et fonctions liées à la Société de l'assurance 
 * automobile du Québec (SAAQ).
 */
namespace saaq{
    /**
     * @brief Valide l'immatriculation d'un camion.
     * @param[in] p_immatriculation L'immatriculation à valider.
     * @return bool True si l'immatriculation est valide, false sinon.
     */
    bool  validerImmatriculationCamion(const std::string& p_immatriculation);


    /**
     * @class Camion
     * @brief Représente un camion avec des caractéristiques spécifiques pour la tarification.
     */
    class Camion : public Vehicule{

    public:
        /**
         * @brief Constructeur de la classe Camion.
         * @param[in] p_niv Le NIV du camion.
         * @param[in] p_immatriculation La plaque d'immatriculation du camion.
         * @param[in] p_poids Le poids du camion en kilogrammes.
         * @param[in] p_nbEssieux Le nombre d'essieux du camion.
         */
        Camion(const std::string& p_niv, const std::string& p_immatriculation, double p_poids,  int p_nb_nbEssieux);

        /**
         * @brief Destructeur de la classe Camion virtuel.
         */
        virtual ~Camion(){};

        /**
         * @brief Clone l'objet Camion actuel.
         * @return std::unique_ptr<Vehicule> Un pointeur unique vers une nouvelle 
         * instance de Camion qui est une copie de l'objet actuel.
         */
        std::unique_ptr<Vehicule> clone() const override;

        /**
         * @brief Calcule la tarification annuelle du camion.
         * @return double La tarification annuelle du camion.
         */
        double calculerTarificationAnnuelle() const override;

        /**
         * @brief Retourne le poids du camion.
         * @return int Le poids du camion en kilogrammes.
         */
        int reqPoids() const;

        /**
         * @brief Retourne le nombre d'essieux du camion.
         * @return double Le nombre d'essieux du camion.
         */
        double reqEssieux() const;

        /**
         * @brief Assigne une nouvelle immatriculation au camion.
         * @param[in] p_immatriculation La nouvelle immatriculation.
         */
        void asgImmatriculation(const std::string& p_immatriculation);

        /**
         * @brief Formate les informations complètes du camion dans une chaîne de caractères.
         * @return std::string Une chaîne de caractères contenant les détails du camion.
         */
        std::string reqVehiculeFormate() const override;

    private:
        /**
         * @brief Vérifie les invariants de la classe Camion.
         * S'assure que l'état de l'objet est toujours valide tout au long de son cycle de vie.
         */
        void verifieInvariant() const;
        
        int m_nombreEssieux; ///< Le nombre d'essieux du camion
        double m_poids; ///< Le poids du camion en kilogrammes

    };

} // namespace saaq
#endif // CAMION_H
