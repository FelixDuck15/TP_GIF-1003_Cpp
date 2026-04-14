#ifndef VEHICULE_PROMENADE_H
#define VEHICULE_PROMENADE_H

/**
 * @file VehiculePromenade.h
 * @brief Déclaration de la classe VehiculePromenade et des éléments associés.
 * @author Félix-Antoine Guimont
 */

#include "Vehicule.h"
#include <memory>
#include <string>

/**
 * @namespace saaq
 * @brief Espace de noms contenant les classes et fonctions liées à la Société de l'assurance 
 * automobile du Québec (SAAQ).
 */
namespace saaq{

    /**
     * @brief Valide le format de l'immatriculation pour un véhicule de promenade.
     * @param[in] p_immatriculation L'immatriculation à valider.
     * @return bool True si l'immatriculation est valide, false sinon.
     */
    bool validerImmatriculationPromenade(const std::string& p_immatriculation);

    /**
     * @class VehiculePromenade
     * @brief Représente un véhicule de promenade avec des caractéristiques spécifiques telles que 
     * le nombre de places, le tarif de renouvellement d'immatriculation, la contribution au transport 
     * en commun et la taxe locale.
     */
    class VehiculePromenade : public Vehicule{
    public:

        /**
         * @brief Constructeur de la classe VehiculePromenade.
         * @param[in] p_niv Le NIV du véhicule de promenade.
         * @param[in] p_immatriculation La plaque d'immatriculation du véhicule de promenade.
         * @param[in] p_nbPlaces Le nombre de places assises dans le véhicule de promenade.
         */
        VehiculePromenade(const std::string& p_niv, const std::string& p_immatriculation, int p_nbPlaces);

        /**
         * @brief Destructeur de la classe VehiculePromenade.
         */
        virtual ~VehiculePromenade(){};

        /**
         * @brief Retourne le nombre de places du véhicule.
         * @return int Le nombre de places du véhicule.
         */
        int reqNbPlaces() const;

        /**
         * @brief Retourne le tarif de renouvellement de l'immatriculation pour le véhicule de promenade.
         * @return double Le tarif de renouvellement de l'immatriculation en dollars.
         */
        double reqTarifRenouvellementImmatriculation() const;

        /**
         * @brief Retourne la contribution au transport en commun pour le véhicule de promenade.
         * @return double La contribution au transport en commun en dollars.
         */
        double reqContributionTransportEnCommun() const;

        /**
         * @brief Retourne la taxe locale pour le véhicule de promenade.
         * @return double La taxe locale en dollars.
         */
        double reqTaxeLocale() const;

        /**
         * @brief Assigne une nouvelle immatriculation au véhicule de promenade.
         * @param[in] p_immatriculation La nouvelle immatriculation.
         */
        void asgImmatriculation(const std::string& p_immatriculation);

        /**
         * @brief Assigne une nouvelle contribution au transport en commun pour le véhicule de promenade.
         * @param[in] p_contributionTransportEnCommun La nouvelle contribution.
         */
        void asgContributionTransportEnCommun(double p_contributionTransportEnCommun);

        /**
         * @brief Assigne une nouvelle taxe locale pour le véhicule de promenade.
         * @param[in] p_taxeLocale La nouvelle taxe locale.
         */
        void asgTaxeLocale(double p_taxeLocale);

        /**
         * @brief Calcule le coût de la tarification annuelle d'immatriculation du véhicule.
         * @return double Le montant de la tarification annuelle en dollars.
         */
        double calculerTarificationAnnuelle() const override;

        /**
         * @brief Crée une copie de l'objet courant.
         * @return std::unique_ptr<Vehicule> Un pointeur unique vers une nouvelle instance de 
         * VehiculePromenade qui est une copie de l'objet courant.
         */
        std::unique_ptr<Vehicule> clone() const override;

        /**
         * @brief Formate les informations complètes du véhicule de promenade dans une chaîne de caractères.
         * @return std::string Une chaîne de caractères contenant les détails du véhicule de promenade.
         */
        std::string reqVehiculeFormate() const override;

    private:
        /**
         * @brief Vérifie les invariants de la classe VehiculePromenade.
         * S'assure que l'état de l'objet est toujours valide tout au long de son cycle de vie.
         */
        void verifieInvariant() const;

        int m_nbPlaces; ///< Le nombre de places assises dans le véhicule de promenade
        double m_tarifRenouvellementImmatriculation; ///< Le tarif de renouvellement de l'immatriculation pour le véhicule de promenade, en dollars
        double m_contributionTransportEnCommun; ///< La contribution au transport en commun pour le véhicule de promenade, en dollars
        double m_taxeLocale; ///< La taxe locale pour le véhicule de promenade, en dollars
    };

} // namespace saaq
#endif // VEHICULE_PROMENADE_H