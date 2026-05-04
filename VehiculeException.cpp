/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/file.cc to edit this template
 */
/**
 * \file VehiculeException.cpp
 * \brief Implémentation de la hérarchie des exceptions pour les véhicules.
 * \author Mathieu Couture & Félix-Antoine Guimont
 */

#include "VehiculeException.h"

namespace saaq {
    // VehiculeException
    VehiculeException::VehiculeException(const std::string& p_raison)
        : std::runtime_error(p_raison) {
    }
    
    // VehiculeDejaPresenException
    VehiculeDejaPresentException::VehiculeDejaPresentException(const std::string& p_raison) 
        : VehiculeException(p_raison) {
    }
    
    //VehiculeAbsentException
    VehiculeAbsentException::VehiculeAbsentException(const std::string& p_raison)
            : VehiculeException(p_raison) {
    }
}
