/**
* @file: Proprietaire.cpp
* @brief Implémentation des méthodes de la classe Proprietaire.
* @author: Félix-Antoine Guimont
*/

#include "Proprietaire.h"
#include "VehiculePromenade.h"
#include "formatValide.h"
#include "ContratException.h"
#include "taxesImmatriculationVPQc.h"
#include <sstream>

using namespace std;

/**
 * @namespace saaq
 * @brief Espace de noms contenant les classes et fonctions liées à la Société de l'assurance 
 * automobile du Québec (SAAQ).
 */
namespace saaq{

    /**
     * @brief Constructeur de la classe Proprietaire.
     * @param[in] p_nom Le nom du propriétaire.
     * @param[in] p_prenom Le prénom du propriétaire.
     * @param[in] p_villeDomicile La ville de domicile du propriétaire.
     * @pre Les paramètres \p p_nom, \p p_prenom et \p p_villeDomicile ne doivent pas être vides.
     * @post Les attributs de l'objet sont initialisés avec les valeurs des paramètres correspondants.
     */
    Proprietaire::Proprietaire(const string& p_nom, const string& p_prenom, const string& p_villeDomicile)
        : m_nom(p_nom), 
            m_prenom(p_prenom),
            m_villeDomicile(p_villeDomicile), 
            m_paiementTotal(0.0) {
        PRECONDITION(!p_nom.empty());
        PRECONDITION(!p_prenom.empty());
        PRECONDITION(!p_villeDomicile.empty());
        POSTCONDITION(reqNom() == p_nom);
        POSTCONDITION(reqPrenom() == p_prenom);
        POSTCONDITION(reqVilleDomicile() == p_villeDomicile);
        INVARIANTS();
    }

    /**
     * @brief Retourne le prénom du propriétaire.
     * @return string Le prénom du propriétaire.
     */
    string Proprietaire::reqPrenom() const{
        return m_prenom;
    }

    /**
     * @brief Retourne le nom du propriétaire.
     * @return string Le nom du propriétaire.
     */
    string Proprietaire::reqNom() const{
        return m_nom;
    }

    /**
     * @brief Retourne la ville de domicile du propriétaire.
     * @return string La ville de domicile du propriétaire.
     */
    string Proprietaire::reqVilleDomicile() const{
        return m_villeDomicile;
    }

    /**
     * @brief Retourne le nombre de véhicules immatriculés au nom du propriétaire.
     * @return int Le nombre de véhicules immatriculés.
     */
     int Proprietaire::reqNombreVehicules() const{
        return m_vehicules.size();
    }

    /**
     * @brief Ajoute un véhicule au dossier du propriétaire.
     * @details Cette méthode clone le véhicule passé en paramètre pour l'ajouter à la liste interne.
     * Si le véhicule est de type VehiculePromenade, elle recherche et applique les taxes de transport
     * en commun et les taxes locales selon la ville de domicile du propriétaire.
     * Elle met également à jour le cumulatif du paiement total annuel.
     * @param[in] p_nouveauVehicule L'objet véhicule à ajouter (sera cloné).
     */
    void Proprietaire::ajouterVehicule(const Vehicule& p_nouveauVehicule){
        
        unique_ptr<Vehicule> vehiculeClone = p_nouveauVehicule.clone();

        if (dynamic_cast<VehiculePromenade*>(vehiculeClone.get()) != nullptr) {
            VehiculePromenade* vehiculePromenade = dynamic_cast<VehiculePromenade*>(vehiculeClone.get());
            double contributionTransportEnCommun = 0.0;
            double taxeLocale = 0.0;

            if (trouverTaxes(TAXE_IMMATRICULATION, m_villeDomicile, contributionTransportEnCommun, taxeLocale)) {
                vehiculePromenade->asgContributionTransportEnCommun(contributionTransportEnCommun);
                vehiculePromenade->asgTaxeLocale(taxeLocale);
            }
            
            for (size_t i = 0; i < m_vehicules.size(); ++i) {
                if (m_vehicules[i]->reqNiv() == p_nouveauVehicule.reqNiv()) {

                    // Le véhicule existe ! Est-ce que la plaque est différente ?
                    if (m_vehicules[i]->reqImmatriculation() != p_nouveauVehicule.reqImmatriculation()) {

                        // On retire l'ancien prix
                        m_paiementTotal -= m_vehicules[i]->calculerTarificationAnnuelle();

                        // On remplace le véhicule
                        m_vehicules[i] = move(vehiculeClone);

                        // On ajoute le nouveau prix
                        m_paiementTotal += m_vehicules[i]->calculerTarificationAnnuelle();

                        verifieInvariant();
                        return;
                    } 
                    return;
                }
            }
            
            // Le véhicule n'existe pas, on l'ajoute
            m_paiementTotal += vehiculeClone->calculerTarificationAnnuelle();
            m_vehicules.push_back(move(vehiculeClone));
            verifieInvariant();
        }
        else {

            // Si ce n'est pas un véhicule de promenade, on l'ajoute sans chercher les taxes
            m_paiementTotal += vehiculeClone->calculerTarificationAnnuelle();
            m_vehicules.push_back(move(vehiculeClone));
            verifieInvariant();
        }
    }

    /**
     * @brief Retourne une chaîne de caractères formatée représentant le dossier du propriétaire.
     * @return string La chaîne de caractères formatée.
     */
    string Proprietaire::reqProprietaireFormate() const{
        ostringstream os;
        os << "Propriétaire: " << endl;
        os << "Nom: " << reqNom() << endl;
        os << "Prénom: " << reqPrenom() << endl;
        os << "Domicile: " << reqVilleDomicile() << endl;
        os << "-------------------" << endl;
        
        for (const auto& vehicule : m_vehicules) {
            os << vehicule->reqVehiculeFormate();
            os << "-------------------" << endl;
        }

        os << "Paiement total: " << m_paiementTotal << " $" << endl;
        return os.str();
    }

    /**
     * @brief Vérifie l'invariant de l'objet.
     * @post L'invariant est vérifié.
     */
    void Proprietaire::verifieInvariant() const{
        INVARIANT(!m_nom.empty());
        INVARIANT(!m_prenom.empty());
        INVARIANT(!m_villeDomicile.empty());
        INVARIANT(m_paiementTotal >= 0.0);
    }
    
} // namespace saaq