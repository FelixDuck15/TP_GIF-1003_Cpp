/** 
 * @file Vehicule.h
 * @brief Déclaration de la classe Vehicule, représentant un véhicule immatriculé à la SAAQ, 
 * avec des propriétés telles que le NIV et l'immatriculation, ainsi que des méthodes pour calculer 
 * la tarification annuelle et formater les informations du véhicule.
 * @author Félix-Antoine Guimont
 */

#ifndef VEHICULE_H
#define VEHICULE_H

#include <string>
#include <memory>

/**
 * @namespace saaq
 * @brief Espace de noms contenant les classes et fonctions liées à la Société de l'assurance 
 * automobile du Québec (SAAQ).
 */
namespace saaq{
    
    /**
     * @brief Valide le format du numéro d'identification du véhicule (NIV).
     * @param[in] p_niv Le NIV à valider.
     * @return bool True si le NIV est valide, false sinon.
     */
    bool validerNiv(const std::string& p_niv);
    
    /**
     * @class Vehicule
     * @brief Représente un véhicule immatriculé à la SAAQ, avec des propriétés 
     * telles que le NIV et l'immatriculation, ainsi que des méthodes pour calculer la tarification 
     * annuelle et formater les informations du véhicule.
     */
    class Vehicule{
    public:
        
        /** 
         * @brief Constructeur de la classe Vehicule.
         * @param[in] p_niv Le NIV du véhicule.
         * @param[in] p_immatriculation La plaque d'immatriculation du véhicule.
         */
        Vehicule(const std::string& p_niv, const std::string& p_immatriculation);
        
        /** 
         * @brief Destructeur de la classe Vehicule.
         */
        virtual ~Vehicule(){};
        
        /** 
         * @brief Calcule le coût de la tarification annuelle d'immatriculation du véhicule.
         * @return double Le montant de la tarification annuelle en dollars.
         */
        virtual double calculerTarificationAnnuelle() const = 0;
        
        /** 
         * @brief Opérateur de différence pour comparer deux véhicules.
         * @param[in] p_vehicule Le véhicule à comparer avec l'objet courant.
         * @return bool True si les deux véhicules sont considérés différents (NIV ou immatriculation différents), false sinon.
         */
        virtual std::unique_ptr<Vehicule> clone() const = 0;
        
        /** 
         * @brief Opérateur d'égalité pour comparer deux véhicules.
         * @param[in] p_vehicule Le véhicule à comparer avec l'objet courant.
         * @return bool True si les deux véhicules sont considérés égaux (même NIV et même immatriculation), false sinon.
         */
        bool operator== (const std::string& p_niv) const;
        
        /** 
         * @brief Accesseur de la plaque d'immatriculation du véhicule.
         * @return std::string La plaque d'immatriculation du véhicule.
         */
        std::string reqImmatriculation() const;
        
        /** 
         * @brief Accesseur du NIV du véhicule.
         * @return std::string Le NIV du véhicule.
         */
        std::string reqNiv() const;
        
        /** 
         * @brief Formate les informations complètes du véhicule dans une chaîne de caractères.
         * @return std::string Une chaîne de caractères contenant les détails du véhicule.
         */
        virtual std::string reqVehiculeFormate() const =0;      
        
    protected:
        /** 
         * @brief Assigne une nouvelle immatriculation au véhicule.
         * @param[in] p_immatriculation La nouvelle plaque d'immatriculation à assigner.
         * @pre \p p_immatriculation doit respecter le format valide pour le type de véhicule concerné.
         * @post L'immatriculation du véhicule a été mise à jour avec \p p_immatriculation.
         */
        void asgImmatriculation(const std::string& p_immatriculation);
        
    private:
        /** 
         * @brief Vérifie les invariants de la classe Vehicule.
         * S'assure que l'état de l'objet est toujours valide tout au long de son cycle de vie.
         */
        void verifieInvariant() const;
        std::string m_immatriculation;  ///< La plaque d'immatriculation du véhicule
        std::string m_niv; ///< Le numéro d'identification du véhicule (NIV)
    };

} //namespace saaq
#endif //VEHICULE_H 
