/**
* @file:    Camion_Testeur.cpp
* @brief :   Fichier de test unitaire pour la classe Camion.
* @author: Félix-Antoine Guimont
*/

#include "Camion.h"
#include "ContratException.h"
#include <gtest/gtest.h>
#include <string>

using namespace std;
using namespace saaq;

/** 
 * @brief Test unitaire pour la méthode calculerTarificationAnnuelle 
 * de la classe Camion. Ce test vérifie que la tarification annuelle est calculée 
 * correctement en fonction du poids et du nombre d'essieux du camion. Les valeurs 
 * attendues sont basées sur les règles de tarification définies dans la classe Camion.
*/
TEST(Camion_Testeur, TarificationAnnuelle) {
    Camion c1("1HGCM82633A004352", "L000000", 3000, 2);
    EXPECT_NEAR(c1.calculerTarificationAnnuelle(), 673.69, 0.01);

    Camion c2("1HGCM82633A004352", "L000000", 5000, 2);
    EXPECT_NEAR(c2.calculerTarificationAnnuelle(), 1067.69, 0.01);

    Camion c3("1HGCM82633A004352", "L000000", 5000, 3);
    EXPECT_NEAR(c3.calculerTarificationAnnuelle(), 1871.56, 0.01);

    Camion c4("1HGCM82633A004352", "L000000", 5000, 4);
    EXPECT_NEAR(c4.calculerTarificationAnnuelle(), 2626.57, 0.01);

    Camion c5("1HGCM82633A004352", "L000000", 5000, 5);
    EXPECT_NEAR(c5.calculerTarificationAnnuelle(), 3320.07, 0.01);

    Camion c6("1HGCM82633A004352", "L000000", 5000, 6);
    EXPECT_NEAR(c6.calculerTarificationAnnuelle(), 4391.06, 0.01);

    Camion c7("1HGCM82633A004352", "L000000", 5000, 7);
    EXPECT_NEAR(c7.calculerTarificationAnnuelle(), 4391.06, 0.01);
}

/** 
 * @brief Test unitaire pour la méthode reqPoids de la classe Vehicule.
 */
TEST(Camion_Testeur, AccesseurPoids){
    Camion c("1HGCM82633A004352", "L000000", 20000, 4);
    EXPECT_DOUBLE_EQ(c.reqPoids(), 20000);
}

/** 
 * @brief Test unitaire pour la méthode reqEssieux de la classe Vehicule.
 */
TEST(Camion_Testeur, AccesseurEssieux){
    Camion c("1HGCM82633A004352", "L000000", 20000, 4);
    EXPECT_DOUBLE_EQ(c.reqEssieux(), 4);
}

/** 
 * @brief Test unitaire pour la méthode reqNiv de la classe Vehicule.
 */
TEST(Camion_Testeur, AccesseurNiv){
    Camion c("1HGCM82633A004352", "L000000", 20000, 4);
    EXPECT_EQ(c.reqNiv(), "1HGCM82633A004352");
}

/** 
 * @brief Test unitaire pour la méthode reqImmatriculation de la classe Vehicule.
 */
TEST(Camion_Testeur, AccesseurImmatriculation){
    Camion c("1HGCM82633A004352", "L000000", 20000, 4);
    EXPECT_EQ(c.reqImmatriculation(), "L000000");
}

/**
 * @brief Test unitaire pour la méthode validerImmatriculationCamion de la classe Camion.
 * Ce test vérifie que la validation de l'immatriculation d'un camion fonctionne correctement.
 */
TEST(Camion_Testeur, validerImmatriculationCamion) {
    EXPECT_TRUE(validerImmatriculationCamion("L000000"));
    EXPECT_TRUE(validerImmatriculationCamion("L999999"));
    EXPECT_FALSE(validerImmatriculationCamion("ABC 1234"));
    EXPECT_FALSE(validerImmatriculationCamion("A1B 2C3"));
}

/**
 * @brief Test unitaire pour la méthode asgImmatriculation de la classe Camion.
 * Ce test vérifie que l'attribution d'une immatriculation à un camion fonctionne correctement.
 */
TEST(Camion_Testeur, Immatriculation) {
    Camion c("1HGCM82633A004352", "L000000", 20000, 4);
    c.asgImmatriculation("L999999");

    EXPECT_EQ(c.reqImmatriculation(), "L999999");
}

/**
 * @brief Test unitaire pour le constructeur invalide de la classe Camion.
 * Ce test vérifie que le constructeur lève une exception lorsqu'un paramètre est invalide.
 */
TEST(Camion_Testeur, ConstructeurInvalide) {
    
    EXPECT_THROW(Camion c1("1HGCM82633A004352", "INVALID", 20000, 4), ContratException);
    EXPECT_THROW(Camion c2("1HGCM82633A00435", "L000000", 20000, 4), ContratException);
    EXPECT_THROW(Camion c3("1HGCM82633A004352", "L000000", 100, 4), ContratException);
    EXPECT_THROW(Camion c4("1HGCM82633A004352", "L000000", 20000, 1), ContratException);
}

/**
 * @brief Test unitaire pour le constructeur valide de la classe Camion.
 * Ce test vérifie que le constructeur initialise correctement les attributs d'un camion
 * et que la méthode reqVehiculeFormate retourne la chaîne de caractères formatée attendue.
 */
TEST(Camion_Testeur, ConstructeurValide) {
    Camion c("1HGCM82633A004352", "L000000", 20000, 4);
    string expected = "Camion\nNuméro d’identification: 1HGCM82633A004352\nNuméro d’immatriculation: L000000\nNombre d'essieux: 4\nPoids: 20000\nPaiment: 2626.57$\n";
    
    EXPECT_EQ(c.reqVehiculeFormate(), expected);
}