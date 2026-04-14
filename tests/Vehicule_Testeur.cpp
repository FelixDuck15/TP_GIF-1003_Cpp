/**
 * @file Vehicule_Testeur.cpp
 * @brief Fichier de test pour la classe Vehicule
 * @author Félix-Antoine Guimont
 */

#include "Vehicule.h"
#include "ContratException.h"
#include <gtest/gtest.h>
#include <string>

using namespace std;
using namespace saaq;

/** 
 * @brief Classe de test pour la classe Vehicule.
 */
class VehiculeTest : public Vehicule {
    public:

        /**
         * @brief Constructeur de la classe VehiculeTest.
         * @param p_niv Le numéro d'identification du véhicule.
         * @param p_immatriculation La plaque d'immatriculation du véhicule.
         */
        VehiculeTest(const string& p_niv, const string& p_immatriculation)
            : Vehicule(p_niv, p_immatriculation) {}
        
        /** 
         * @brief Clone le véhicule.
         * @return Un pointeur vers une copie du véhicule.
         */
        std::unique_ptr<Vehicule> clone() const override {
            return std::make_unique<VehiculeTest>(*this);
        }

        /**
         * @brief Calcule la tarification annuelle du véhicule.
         * @return La tarification annuelle.
         */
        double calculerTarificationAnnuelle() const override {
            return 0.0; 
        }

        /** 
         * @brief Teste la modification de l'immatriculation du véhicule.
         * @param nouvelleImmat La nouvelle immatriculation.
         */
        void testAsgImmatriculation(const string& nouvelleImmat) {
            Vehicule::asgImmatriculation(nouvelleImmat); 
        }
        
        /** 
         * @brief Retourne une chaîne de caractères formatée représentant le véhicule.
         * @return La chaîne de caractères formatée.
         */
        string reqVehiculeFormate() const override {
            return Vehicule::reqVehiculeFormate();
        }

};

/** 
 * @brief Test unitaire pour la méthode validerNiv de la classe Vehicule.
 */
TEST(Vehicule_Testeur, Niv){
    EXPECT_TRUE(validerNiv("1HGCM82633A004352"));
    EXPECT_FALSE(validerNiv("1HGCM82633A00435"));
}

/** 
 * @brief Test unitaire pour la méthode reqNiv de la classe Vehicule.
 */
TEST(Vehicule_Testeur, AccesseurNiv){
    VehiculeTest v("1HGCM82633A004352", "ABC 123");
    EXPECT_EQ(v.reqNiv(), "1HGCM82633A004352");
}

/** 
 * @brief Test unitaire pour la méthode reqImmatriculation de la classe Vehicule.
 */
TEST(Vehicule_Testeur, AccesseurImmatriculation){
    VehiculeTest v("1HGCM82633A004352", "ABC 123");
    EXPECT_EQ(v.reqImmatriculation(), "ABC 123");
}

/** 
 * @brief Test unitaire pour la méthode calculerTarificationAnnuelle de la classe Vehicule.
 */
TEST(Vehicule_Testeur, TarificationAnnuelle){
    VehiculeTest v("1HGCM82633A004352", "ABC 123");
    EXPECT_DOUBLE_EQ(v.calculerTarificationAnnuelle(), 0.0);
}

/** 
 * @brief Test unitaire pour l'opérateur de comparaison de la classe Vehicule.
 */
TEST(Vehicule_Testeur, OperateurEgal){
    VehiculeTest v("1HGCM82633A004352", "ABC 123");
    EXPECT_TRUE(v == "1HGCM82633A004352");
    EXPECT_FALSE(v == "1HGCM82633A004353");
}

/** 
 * @brief Test unitaire pour la méthode asgImmatriculation de la classe Vehicule.
 * Ce test vérifie que l'immatriculation du véhicule est correctement mise à jour.
 */
TEST(Vehicule_Testeur, AsgImmatriculationValide) {
    VehiculeTest v("1HGCM82633A004352", "ABC 123");
    v.testAsgImmatriculation("XYZ 987");

    EXPECT_EQ(v.reqImmatriculation(), "XYZ 987");
}

/** 
 * @brief Test unitaire pour la méthode asgImmatriculation de la classe Vehicule.
 * Ce test vérifie que l'immatriculation du véhicule ne peut pas être mise à jour avec une valeur invalide.
 */
TEST(Vehicule_Testeur, ConstructeurInvalide){
    EXPECT_THROW(VehiculeTest v1("1HGCM82633A004352", ""), ContratException);
    EXPECT_THROW(VehiculeTest v2("1HGCM82633A00435", "ABC 123"), ContratException);
}

/** 
 * @brief Test unitaire pour la méthode reqVehiculeFormate de la classe Vehicule.
 * Ce test vérifie que les informations du véhicule sont correctement formatées dans une chaîne de caractères.
 */
TEST(Vehicule_Testeur, ConstructeurValide){
    ostringstream os;
    VehiculeTest v("1HGCM82633A004352", "ABC 123");
    
    os << "Numéro d’identification: 1HGCM82633A004352" << endl;
    os << "Numéro d’immatriculation: ABC 123" << endl;

    EXPECT_EQ(v.reqVehiculeFormate(), os.str());
}