/** 
 * @file VehiculePromenade_Testeur.cpp
 * @brief Fichier de test pour la classe VehiculePromenade
 * @author Félix-Antoine Guimont
 */

#include "VehiculePromenade.h"
#include "ContratException.h"
#include <gtest/gtest.h>
#include <string>

using namespace std;
using namespace saaq;

/** 
 * @brief Test unitaire pour la méthode validerImmatriculationPromenade de la classe VehiculePromenade.
 */
TEST(VehiculePromenade_Testeur, validerImmatriculationPromenade) {
    EXPECT_TRUE(validerImmatriculationPromenade("ABC 123"));
    EXPECT_TRUE(validerImmatriculationPromenade("XYZ 987"));
    EXPECT_FALSE(validerImmatriculationPromenade("ABCD 123"));
    EXPECT_FALSE(validerImmatriculationPromenade("L000000"));
}

/** 
 * @brief Test unitaire pour la méthode validerNombrePlaces de la classe VehiculePromenade.
 */
TEST(VehiculePromenade_Testeur, Niv){
    EXPECT_TRUE(validerNiv("1HGCM82633A004352"));
    EXPECT_FALSE(validerNiv("1HGCM82633A00435"));
}

/** 
 * @brief Test unitaire pour la méthode reqNbPlaces de la classe Vehicule.
 */
TEST(VehiculePromenade_Testeur, AccesseurNbPlaces){
    VehiculePromenade v("1HGCM82633A004352", "ABC 123", 5);
    EXPECT_EQ(v.reqNbPlaces(), 5);
}

/** 
 * @brief Test unitaire pour la méthode reqNiv de la classe Vehicule.
 */
TEST(VehiculePromenade_Testeur, AccesseurNiv){
    VehiculePromenade v("1HGCM82633A004352", "ABC 123", 5);
    EXPECT_EQ(v.reqNiv(), "1HGCM82633A004352");
}

/** 
 * @brief Test unitaire pour la méthode reqImmatriculation de la classe Vehicule.
 */
TEST(VehiculePromenade_Testeur, AccesseurImmatriculation){
    VehiculePromenade v("1HGCM82633A004352", "ABC 123", 5);
    EXPECT_EQ(v.reqImmatriculation(), "ABC 123");
}

/** 
 * @brief Test unitaire pour la méthode validerNombrePlaces de la classe VehiculePromenade.
 */
TEST(VehiculePromenade_Testeur, TarificationAnnuelle){
    VehiculePromenade v("1HGCM82633A004352", "ABC 123", 5);
    EXPECT_DOUBLE_EQ(v.calculerTarificationAnnuelle(), 217.41);
}

/** 
 * @brief Classe de test pour la classe VehiculePromenade.
 * Cette classe hérite de VehiculePromenade et expose certaines méthodes protégées pour les tests unitaires.
 */
TEST(VehiculePromenade_Testeur, AsgImmatriculation) {
    VehiculePromenade v("1HGCM82633A004352", "ABC 123", 5);
    v.asgImmatriculation("XYZ 987");

    EXPECT_EQ(v.reqImmatriculation(), "XYZ 987");
}

/** 
 * @brief Test unitaire pour la méthode asgContributionTransportEnCommun de la classe VehiculePromenade.
 */
TEST(VehiculePromenade_Testeur, AsgContributionTransportEnCommun) {
    VehiculePromenade v("1HGCM82633A004352", "ABC 123", 5);
    v.asgContributionTransportEnCommun(50.0);

    EXPECT_DOUBLE_EQ(v.reqContributionTransportEnCommun(), 50.0);
}

/** 
 * @brief Test unitaire pour la méthode asgTaxeLocale de la classe VehiculePromenade.
 */
TEST(VehiculePromenade_Testeur, AsgTaxeLocale) {
    VehiculePromenade v("1HGCM82633A004352", "ABC 123", 5);
    v.asgTaxeLocale(25.0);

    EXPECT_DOUBLE_EQ(v.reqTaxeLocale(), 25.0);
}

/** 
 * @brief Classe de test pour la classe VehiculePromenade.
 * Cette classe hérite de VehiculePromenade et expose certaines méthodes protégées pour les tests unitaires.
 */
TEST(VehiculePromenade_Testeur, ConstructeurInvalide) {
    EXPECT_THROW(VehiculePromenade v1("1HGCM82633A004352", "INVALID", 5), ContratException);
    EXPECT_THROW(VehiculePromenade v2("1HGCM82633A00435", "ABC 123", 5), ContratException);
    EXPECT_THROW(VehiculePromenade v3("1HGCM82633A004352", "ABC 123", 0), ContratException);
    EXPECT_THROW(VehiculePromenade v4("1HGCM82633A004352", "ABC 123", 10), ContratException);
}

/** 
 * @brief Test unitaire pour la méthode reqVehiculeFormate de la classe VehiculePromenade.
 * Ce test vérifie que les informations du véhicule sont correctement formatées dans une chaîne de caractères.
 */
TEST(VehiculePromenade_Testeur, ConstructeurValide){
    VehiculePromenade v("1HGCM82633A004352", "ABC 123", 5);
    string expected = "Vehicule de promenade\nNuméro d’identification: 1HGCM82633A004352\nNuméro d’immatriculation: ABC 123\nNombre de places: 5\nPaiment: 217.41\n";
    
    EXPECT_EQ(v.reqVehiculeFormate(), expected);
}