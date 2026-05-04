
#ifndef VEHICULEEXCEPTION_H
#define VEHICULEEXCEPTION_H
/**
 * \file VehiculeException.h
 * \brief Déclaration de la hiérarchie des exceptions pour les véhicules.
 * \author Matnhieu Couture & Félix-Antoire Guimont
 */

#include <stdexcept>
#include <string>

namespace saaq {
    /**
     * \class VehiculeException
     * \brief Classe de base pour les exceptions liées aux véhicules.
     */
    class VehiculeException : public std::runtime_error {
    public:
        VehiculeException (const std::string& p_raison);
    };
    
    /**
     * \class VehiculeDejaPresentExecption
     * \brief Exeception lancée lorsqu'on tente d'ajouter un véhicule déjà existant dans le dossier.
     */
    class VehiculeDejaPresentException : public VehiculeException {
    public:
        /**
         * \brief Constructeur de la classe VehiculeDejaPresentException.
         * \param[in] p_raison La description de L'erreur (ex: informations formatées du véhicle).
         */
        VehiculeDejaPresentException(const std::string& p_raison);
    };
    
    /**
     * \class VehiculeAbsentException
     * \brief Exception lancée lorsqu'on tente de supprimer un véhicule qui n'est pas dans le dossier.
     */
    class VehiculeAbsentException : public VehiculeException {
    public:
        /**
         * \brief Constructeur de la classe VehiculeAbsentException.
         *  \param[in] p_raison La description de l'erreur.
         */
        VehiculeAbsentException(const std::string& p_raison);
    };
}




#endif /* VEHICULEEXCEPTION_H */

