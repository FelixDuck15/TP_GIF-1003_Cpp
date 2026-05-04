/**
* @file: Proprietaire.cpp
* @brief Implémentation des méthodes de la classe Proprietaire.
* @author: Félix-Antoine Guimont
*/

#include "Proprietaire.h"
#include "VehiculePromenade.h"
#include "formatValide.h"
#include "ContratException.h"
#include "VehiculeException.h"
#include "taxesImmatriculationVPQc.h"
#include <sstream>
#include <iostream>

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
     * @brief Constructeur de copie de la classe Proprietaire.
     * @param[in] p_proprietaire L'objet Proprietaire à copier.
     */
    Proprietaire::Proprietaire(const Proprietaire& p_proprietaire) : m_nom(p_proprietaire.m_nom), m_prenom(p_proprietaire.m_prenom), m_villeDomicile(p_proprietaire.m_villeDomicile), m_paiementTotal(p_proprietaire.m_paiementTotal) {
    for (const auto& vehicule : p_proprietaire.m_vehicules) {
        m_vehicules.push_back(vehicule->clone());
        }
    }

    /**
     * @brief Opérateur d'assignation de la classe Proprietaire.
     * @param[in] p_proprietaire L'objet Proprietaire à assigner.
     * @return Proprietaire& Référence vers l'objet Proprietaire assigné.
     */
    Proprietaire& Proprietaire::operator=(const Proprietaire& p_proprietaire) {
        if (this != &p_proprietaire) {
            m_nom = p_proprietaire.m_nom;
            m_prenom = p_proprietaire.m_prenom;
            m_villeDomicile = p_proprietaire.m_villeDomicile;
            m_paiementTotal = p_proprietaire.m_paiementTotal;
        
            m_vehicules.clear();
            for (const auto& vehicule : p_proprietaire.m_vehicules) {
                m_vehicules.push_back(vehicule->clone());
            }
        }
        return *this;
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
     int Proprietaire::reqNbVehicules() const{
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
        
        // Clonage du véhicule pour l'ajouter à la liste interne sans affecter l'objet original passé en paramètre
        unique_ptr<Vehicule> vehiculeClone = p_nouveauVehicule.clone();

        // Si le véhicule est de type VehiculePromenade, on cherche les taxes associées à la ville de domicile du propriétaire
        if (dynamic_cast<VehiculePromenade*>(vehiculeClone.get()) != nullptr) {
            VehiculePromenade* vehiculePromenade = dynamic_cast<VehiculePromenade*>(vehiculeClone.get());
            double contributionTransportEnCommun = 0.0;
            double taxeLocale = 0.0;

            // Recherche des taxes associées à la ville de domicile du propriétaire et application de celles-ci au véhicule de promenade
            if (trouverTaxes(TAXE_IMMATRICULATION, m_villeDomicile, contributionTransportEnCommun, taxeLocale)) {
                vehiculePromenade->asgContributionTransportEnCommun(contributionTransportEnCommun);
                vehiculePromenade->asgTaxeLocale(taxeLocale);
            }
            
            // Vérification de la présence du véhicule avant de l'ajouter à la liste du propriétaire
            if(VehiculeEstDejaPresent(p_nouveauVehicule.reqNiv()) == 0){
                m_paiementTotal += vehiculeClone->calculerTarificationAnnuelle();
                m_vehicules.push_back(move(vehiculeClone));
                verifieInvariant();
            }
            else{
                throw VehiculeDejaPresentException("Le Vehicule que vous voulez ajouter existe déjà");  // Lancement d'une exception si le véhicule est déjà présent dans la liste du propriétaire
            }
        }
        else{
            // Si ce n'est pas un véhicule de promenade, on l'ajoute sans chercher les taxes
            if(!VehiculeEstDejaPresent(p_nouveauVehicule.reqNiv())){
                m_paiementTotal += vehiculeClone->calculerTarificationAnnuelle();
                m_vehicules.push_back(move(vehiculeClone));
                verifieInvariant();
            }
            else{
                throw VehiculeDejaPresentException("Le Vehicule que vous voulez ajouter existe déjà"); // Lancement d'une exception si le véhicule est déjà présent dans la liste du propriétaire
            }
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
     * @brief Vérifie si un véhicule est déjà présent dans la liste du propriétaire.
     * @param p_niv: Le niveau du véhicule à vérifier.
     * @return true si le véhicule est présent, false sinon.
     */
    bool Proprietaire::VehiculeEstDejaPresent(const std::string& p_niv) const{

        // Parcours de la liste des véhicules du propriétaire pour vérifier si un véhicule avec le même NIV est déjà présent
        for (const auto& vehicule : m_vehicules) {

            // Si un véhicule avec le même NIV est trouvé, on retourne true pour indiquer que le véhicule est déjà présent dans la liste du propriétaire
            if (vehicule->reqNiv() == p_niv) {
                return true;    // Retourne true si un véhicule avec le même NIV est trouvé dans la liste du propriétaire
            }
        }
        return false;
    }
    
    /**
     * @brief Supprime un véhicule du dossier du propriétaire.
     * @param p_niv: Le niveau du véhicule à supprimer.
     */
    void Proprietaire::supprimerVehicule (const std::string& p_niv) {

        // Parcours de la liste des véhicules du propriétaire pour trouver le véhicule avec le NIV spécifié
        auto iter = m_vehicules.begin();

        // Si le véhicule avec le NIV spécifié est trouvé, on le supprime de la liste du propriétaire 
        while (iter != m_vehicules.end()) {

            // Si un véhicule avec le même NIV est trouvé, on sort de la boucle pour procéder à sa suppression
            if ((*iter)->reqNiv() == p_niv) {
                break;
            }
            iter++; // Incrémentation de l'itérateur pour continuer à parcourir la liste des véhicules du propriétaire
        }

        // Si le véhicule avec le NIV spécifié n'est pas trouvé dans la liste du propriétaire, on lance une exception pour indiquer que le véhicule est absent du dossier
        if (iter == m_vehicules.end()) {
            throw VehiculeAbsentException("Le véhicule avec le NIV " + p_niv + " est absent du dossier.");  // Lancement d'une exception si le véhicule avec le NIV spécifié n'est pas trouvé dans la liste du propriétaire
        }
        m_paiementTotal -= (*iter)->calculerTarificationAnnuelle(); // Mise à jour du paiement total en soustrayant le coût de la tarification annuelle du véhicule supprimé
        m_vehicules.erase(iter);    // Suppression du véhicule de la liste du propriétaire
        verifieInvariant(); // Vérification de l'invariant de l'objet après la suppression du véhicule
    }

    /**
     * @brief Vérifie l'invariant de l'objet.
     * @post L'invariant est vérifié.
     */
    void Proprietaire::verifieInvariant() const{
        INVARIANT(!m_nom.empty());  ///< Vérifie que le nom du propriétaire n'est pas vide
        INVARIANT(!m_prenom.empty()); ///< Vérifie que le prénom du propriétaire n'est pas vide
        INVARIANT(!m_villeDomicile.empty()); ///< Vérifie que la ville de domicile du propriétaire n'est pas vide
        INVARIANT(m_paiementTotal >= 0.0); ///< Vérifie que le paiement total du propriétaire est supérieur ou égal à zéro
    }
} // namespace saaq