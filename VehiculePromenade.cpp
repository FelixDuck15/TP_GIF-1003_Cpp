/**
* @file: VehiculePromenade.cpp
* @brief Implémentation des méthodes de la classe VehiculePromenade.
* @author: Félix-Antoine Guimont
*/

#include "VehiculePromenade.h"
#include "formatValide.h"
#include "ContratException.h"
#include <sstream>

using namespace std;

/**
 * @namespace saaq
 * @brief Espace de noms contenant les classes et fonctions liées à la Société de l'assurance 
 * automobile du Québec (SAAQ).
 */
namespace saaq{

    /**
     * @brief Constructeur de la classe VehiculePromenade.
     * @param[in] p_niv Le numéro d’identification du véhicule.
     * @param[in] p_immatriculation Le numéro d’immatriculation du véhicule.
     * @param[in] p_nbPlaces Le nombre de places du véhicule.
     * @pre \p p_niv doit être un numéro d’identification valide selon les critères de la SAAQ.
     * @pre \p p_immatriculation doit être une immatriculation valide pour un véhicule de promenade.
     * @pre \p p_nbPlaces doit être un entier positif représentant le nombre de places du véhicule.
     * @post L'objet VehiculePromenade est créé avec les valeurs fournies pour le NIV, l'immatriculation 
     * et le nombre de places, et les invariants de la classe sont respectés.
     */
    VehiculePromenade::VehiculePromenade(const string& p_niv, const string& p_immatriculation, int p_nbPlaces)
        : Vehicule(p_niv, p_immatriculation), 
            m_nbPlaces(p_nbPlaces), 
            m_tarifRenouvellementImmatriculation(217.41), 
            m_contributionTransportEnCommun(0.0), 
            m_taxeLocale(0.0) {
        PRECONDITION(validerImmatriculationPromenade(p_immatriculation));
        PRECONDITION(reqNbPlaces() > 0 && reqNbPlaces() <= 9);
        POSTCONDITION(reqTarifRenouvellementImmatriculation() == 217.41);
        POSTCONDITION(reqContributionTransportEnCommun() == 0.0);
        POSTCONDITION(reqTaxeLocale() == 0.0);
        INVARIANTS();
    }

    /**
     * @brief Crée une copie de l'objet courant.
     * @return std::unique_ptr<Vehicule> Un pointeur unique vers une nouvelle instance de VehiculePromenade qui est une copie de l'objet courant.
     */
    std::unique_ptr<Vehicule> VehiculePromenade::clone() const{
        return make_unique<VehiculePromenade>(*this);
    }

    /**
     * @brief Retourne le nombre de places du véhicule.
     * @return int Le nombre de places du véhicule.
     */
    int VehiculePromenade::reqNbPlaces() const{
        return m_nbPlaces;
    }

    /**
     * @brief Retourne le tarif de renouvellement de l'immatriculation pour le véhicule de promenade.
     * @return double Le tarif de renouvellement de l'immatriculation en dollars.
     */
    double VehiculePromenade::reqTarifRenouvellementImmatriculation() const{
        return m_tarifRenouvellementImmatriculation;
    }

    /**
     * @brief Retourne la contribution au transport en commun pour le véhicule de promenade.
     * @return double La contribution au transport en commun en dollars.
     */
    double VehiculePromenade::reqContributionTransportEnCommun() const{
        return m_contributionTransportEnCommun;
    }

    /**
     * @brief Retourne la taxe locale pour le véhicule de promenade.
     * @return double La taxe locale en dollars.
     */
    double VehiculePromenade::reqTaxeLocale() const{
        return m_taxeLocale;
    }

    /**
     * @brief Assigne une nouvelle immatriculation au véhicule de promenade.
     * @param[in] p_immatriculation La nouvelle immatriculation.
     */
    void VehiculePromenade::asgImmatriculation(const string& p_immatriculation){
        Vehicule::asgImmatriculation(p_immatriculation);
        verifieInvariant();
    }

    /**
     * @brief Assigne une nouvelle contribution au transport en commun pour le véhicule de promenade.
     * @param[in] p_contributionTransportEnCommun La nouvelle contribution.
     */
    void VehiculePromenade::asgContributionTransportEnCommun(double p_contributionTransportEnCommun){
        m_contributionTransportEnCommun = p_contributionTransportEnCommun;
        verifieInvariant();
    }

    /**
     * @brief Assigne une nouvelle taxe locale pour le véhicule de promenade.
     * @param[in] p_taxeLocale La nouvelle taxe locale.
     */
    void VehiculePromenade::asgTaxeLocale(double p_taxeLocale){
        m_taxeLocale = p_taxeLocale;
        verifieInvariant();
    }

    /**
     * @brief Calcule la tarification annuelle pour le véhicule de promenade.
     * @return double La tarification annuelle en dollars.
     */
    double VehiculePromenade::calculerTarificationAnnuelle() const{
        return reqTarifRenouvellementImmatriculation() + reqContributionTransportEnCommun() + reqTaxeLocale();
    }

    /**
     * @brief Formate les informations complètes du véhicule de promenade dans une chaîne de caractères.
     * @return std::string Une chaîne de caractères contenant les détails du véhicule de promenade.
     */
    string VehiculePromenade::reqVehiculeFormate() const{
        ostringstream os;

        os << "Vehicule de promenade" << endl;
        os << Vehicule::reqVehiculeFormate();
        os << "Nombre de places: " << m_nbPlaces << endl;
        os << "Paiment: " << calculerTarificationAnnuelle() << endl;
        return os.str();
    }

    /**
     * @brief Vérifie l'invariant de l'objet.
     * @post L'invariant est vérifié.
     */
    void VehiculePromenade::verifieInvariant() const{
        INVARIANT(validerImmatriculationPromenade(reqImmatriculation()));
        INVARIANT(reqNbPlaces() > 0 && reqNbPlaces() <= 9);
        INVARIANT(reqTarifRenouvellementImmatriculation() == 217.41);
        INVARIANT(reqContributionTransportEnCommun() >= 0.0);
        INVARIANT(reqTaxeLocale() >= 0.0);
    }

} // namespace saaq