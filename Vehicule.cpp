/**
 * @file Vehicule.cpp
 * @brief Implémentation des méthodes de la classe Vehicule.
 * @author Félix-Antoine Guimont
 */

#include "Vehicule.h"
#include "ContratException.h"
#include "formatValide.h"
#include <sstream>


using namespace std;

/**
 * @namespace saaq
 * @brief Espace de noms contenant les classes et fonctions liées à la Société de l'assurance 
 * automobile du Québec (SAAQ).
 */
namespace saaq{
    
    /**
     * @brief Constructeur de la classe Vehicule.
     * @param[in] p_niv Le numéro d’identification du véhicule.
     * @param[in] p_immatriculation Le numéro d’immatriculation du véhicule.
     * @pre \p p_niv doit être un numéro d’identification valide selon les critères de la SAAQ.
     * @post L'objet Vehicule est créé avec les valeurs fournies pour le NIV et l'immatriculation, 
     * et les invariants de la classe sont respectés.
     */
    Vehicule::Vehicule(const string& p_niv, const string& p_immatriculation):
    m_immatriculation(p_immatriculation), m_niv(p_niv){
        PRECONDITION(validerNiv(p_niv));
        POSTCONDITION(!m_immatriculation.empty());
        POSTCONDITION(!m_niv.empty());
        INVARIANTS();
    }

    /**
     * @brief Surcharge de l'opérateur de comparaison.
     * @param[in] p_niv Le numéro d’identification à comparer.
     * @return bool True si les numéros d’identification sont égaux, false sinon.
     */
    bool Vehicule::operator==(const string& p_niv) const{
        return m_niv == p_niv;
    }

    /**
     * @brief Assigne une nouvelle immatriculation au véhicule.
     * @param[in] p_immatriculation La nouvelle immatriculation.
     */
    void Vehicule::asgImmatriculation(const string& p_immatriculation){
        m_immatriculation = p_immatriculation;
        verifieInvariant();
    }
    
    /**
     * @brief Retourne la liste des véhicules du propriétaire.
     * @return std::vector<std::unique_ptr<Vehicule>> La liste des véhicules.
     */
    string Vehicule::reqImmatriculation() const{
        return m_immatriculation;
    }
        
    /**
     * @brief Retourne le numéro d’identification du véhicule.
     * @return std::string Le numéro d’identification du véhicule.
     */
    string Vehicule::reqNiv() const{
        return m_niv;
    }

    /**
     * @brief Formate les informations complètes du véhicule dans une chaîne de caractères.
     * @return std::string Une chaîne de caractères contenant les détails du véhicule.
     */
    string Vehicule::reqVehiculeFormate() const{
        ostringstream os;

        os << "Numéro d’identification: " << m_niv << endl;
        os << "Numéro d’immatriculation: " << m_immatriculation << endl;
        return os.str();
    }

    /**
     * @brief Vérifie l'invariant de l'objet.
     * @post L'invariant est vérifié.
     */
    void Vehicule::verifieInvariant() const{
        INVARIANT(validerNiv(m_niv));
        INVARIANT(!m_immatriculation.empty());
        INVARIANT(!m_niv.empty());
    }

} //namespace saaq
