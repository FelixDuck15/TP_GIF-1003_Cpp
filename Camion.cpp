/**
* @file: Camion.cpp
* @brief Implémentation des méthodes de la classe Camion.
* @author: Félix-Antoine Guimont
*/

#include "Camion.h"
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
     * @brief Constructeur de la classe Camion.
     * @param[in] p_niv Le NIV du camion.
     * @param[in] p_immatriculation La plaque d'immatriculation du camion.
     * @param[in] p_poids Le poids du camion en kilogrammes.
     * @param[in] p_nbEssieux Le nombre d'essieux du camion.
     * @pre \p p_immatriculation doit être valide pour un camion.
     * @pre \p p_poids doit être supérieur ou égal à 3000 kg
     * @pre \p p_nbEssieux doit être supérieur ou égal à 2
     * @post Les attributs du camion sont initialisés avec les valeurs fournies.
     * @post Les invariants de la classe sont respectés après la construction de l'objet.
     * @details Ce constructeur initialise un objet Camion en utilisant les paramètres fournis. 
     * Il vérifie que l'immatriculation est valide pour un camion, que le poids est d'au moins 
     * 3000 kg et que le nombre d'essieux est d'au moins 2. Si les préconditions ne sont pas 
     * respectées, une exception de contrat sera levée. Après l'initialisation, les invariants 
     * de la classe sont vérifiés pour s'assurer que l'objet est dans un état valide.
     */
    Camion::Camion(const string& p_niv, const string& p_immatriculation, double p_poids, int p_nbEssieux)
        : Vehicule(p_niv, p_immatriculation), m_poids(p_poids), m_nombreEssieux(p_nbEssieux) {
        PRECONDITION(validerImmatriculationCamion(p_immatriculation));
        PRECONDITION(reqPoids() >= 3000);
        PRECONDITION(reqEssieux() >= 2);
        POSTCONDITION(reqPoids() == p_poids);
        POSTCONDITION(reqEssieux() == p_nbEssieux);
        INVARIANTS();
    }

    /**
     * @brief Clone l'objet Camion actuel.
     * @return std::unique_ptr<Vehicule> Un pointeur unique vers une nouvelle 
     * instance de Camion qui est une copie de l'objet actuel.
     */
    std::unique_ptr<Vehicule> Camion::clone() const{
        return make_unique<Camion>(*this);
    }

    /**
     * @brief Assigne une nouvelle immatriculation au camion.
     * @param[in] p_immatriculation La nouvelle immatriculation.
     */
    void Camion::asgImmatriculation(const string& p_immatriculation){
        Vehicule::asgImmatriculation(p_immatriculation);
        verifieInvariant();
    }

    /**
     * @brief Retourne le poids du camion.
     * @return int Le poids du camion en kilogrammes.
     */
    int Camion::reqPoids() const{
        return m_poids;
    }

    /**
     * @brief Retourne le nombre d'essieux du camion.
     * @return int Le nombre d'essieux du camion.
     */
    double Camion::reqEssieux() const{
        return m_nombreEssieux;
    }

    /**
     * @brief Calcule la tarification annuelle du camion.
     * @return double La tarification annuelle du camion.
     */
    double Camion::calculerTarificationAnnuelle() const{
        if (m_nombreEssieux == 2 && m_poids < 4000)
            return TARIF_2ESSIEUX_MOINS_4000;

        else if (m_nombreEssieux == 2 && m_poids >= 4000) 
            return TARIF_2ESSIEUX_PLUS_4000;

        else if (m_nombreEssieux == 3)
            return TARIF_3ESSIEUX;

        else if (m_nombreEssieux == 4)
            return TARIF_4ESSIEUX;

        else if (m_nombreEssieux == 5)
            return TARIF_5ESSIEUX;
            
        else
            return TARIF_6ESSIEUX_ET_PLUS;
    }

    /**
     * @brief Retourne une chaîne de caractères formatée représentant le camion.
     * @return string La chaîne de caractères formatée.
     */
    string Camion::reqVehiculeFormate() const{
        ostringstream os;
        
        os << "Camion" << endl;
        os << Vehicule::reqVehiculeFormate();
        os << "Nombre d'essieux: " << m_nombreEssieux << endl;
        os << "Poids: " << m_poids << endl;
        os << "Paiment: " << calculerTarificationAnnuelle() << "$" << endl;
        return os.str();
    }

    /**
     * @brief Vérifie les invariants de l'objet Camion.
     */
    void Camion::verifieInvariant() const{
        INVARIANT(reqPoids() >= 3000);
        INVARIANT(reqEssieux() >= 2);
    }

} // namespace saaq