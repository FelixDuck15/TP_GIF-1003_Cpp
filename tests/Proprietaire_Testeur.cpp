/**
 * @file Proprietaire_Testeur.cpp
 * @brief Fichier de test pour la classe Proprietaire
 * @author Félix-Antoine Guimont
 */

#include "Proprietaire.h"
#include "VehiculePromenade.h"
#include "Camion.h"
#include "ContratException.h"
#include <gtest/gtest.h>
#include <string>

using namespace std;
using namespace saaq;

/** 
 * @brief Test unitaire pour la méthode reqPrenom de la classe VehiculePromenade.
 */
TEST(Proprietaire_Testeur, AccesseurPrenom){
    Proprietaire p("Doe", "John", "Québec");
    EXPECT_EQ(p.reqPrenom(), "John");
}

/** 
 * @brief Test unitaire pour la méthode reqNom de la classe VehiculePromenade.
 */
TEST(Proprietaire_Testeur, AccesseurNom){
    Proprietaire p("Doe", "John", "Québec");
    EXPECT_EQ(p.reqNom(), "Doe");
}

/** 
 * @brief Test unitaire pour la méthode reqVille de la classe VehiculePromenade.
 */
TEST(Proprietaire_Testeur, AccesseurVille){
    Proprietaire p("Doe", "John", "Québec");
    EXPECT_EQ(p.reqVilleDomicile(), "Québec");
}

/** 
 * @brief Test unitaire pour la méthode ajouterVehicule de la classe Proprietaire.
 * Ce test vérifie que l'ajout d'un véhicule à un propriétaire fonctionne correctement.
 */
TEST(Proprietaire_Testeur, ajouterVehicule) {
    Proprietaire p("Doe", "John", "Québec");
    VehiculePromenade v1("1HGCM82633A004352", "ABC 123", 5);
    VehiculePromenade v2("5GZCZ43D13S812715", "E00 VEA", 3);
    Camion c1("1FUJHWDC6DP000000","L333333", 3200, 2);
    

    p.ajouterVehicule(v1);
    p.ajouterVehicule(v2);
    p.ajouterVehicule(c1);

    EXPECT_EQ(p.reqNombreVehicules(), 3);
}

/** 
 * @brief Test unitaire pour la méthode ajouterVehicule de la classe Proprietaire.
 * Ce test vérifie que l'ajout d'un véhicule à un propriétaire fonctionne correctement.
 */
TEST(Proprietaire_Testeur, ajouterVehiculeDuplicate) {
    Proprietaire p("Doe", "John", "Québec");
    VehiculePromenade v1("1HGCM82633A004352", "ABC 123", 5);
    VehiculePromenade v2("1HGCM82633A004352", "ABC 123", 5); // Même immatriculation que v1

    p.ajouterVehicule(v1);
    p.ajouterVehicule(v2); // Ne devrait pas être ajouté

    EXPECT_EQ(p.reqNombreVehicules(), 1);
}

/** 
 * @brief Test unitaire pour la méthode modifierImmatriculation de la classe Proprietaire.
 * Ce test vérifie que la modification de l'immatriculation d'un véhicule fonctionne correctement.
 */
TEST(Proprietaire_Testeur, ModificationImmatriculation) {
    Proprietaire p("Doe", "John", "Québec");

    VehiculePromenade v1("1HGCM82633A004352", "ABC 123", 5);
    VehiculePromenade v2("1HGCM82633A004352", "XYZ 987", 3); // Immatriculation différente

    p.ajouterVehicule(v1);
    p.ajouterVehicule(v2); // Devrait être ajouté

    EXPECT_EQ(p.reqNombreVehicules(), 1);
}

/** 
 * @brief Test unitaire pour le constructeur invalide de la classe Proprietaire.
 * Ce test vérifie que le constructeur lève une exception lorsqu'un paramètre est invalide.
 */
TEST(Proprietaire_Testeur, ConstructeurInvalide) {
    EXPECT_THROW(Proprietaire p1("", "John", "Québec"), ContratException);
    EXPECT_THROW(Proprietaire p2("Doe", "", "Québec"), ContratException);
    EXPECT_THROW(Proprietaire p3("Doe", "John", ""), ContratException);
}

/** 
 * @brief Test unitaire pour le constructeur valide de la classe Proprietaire.
 * Ce test vérifie que le constructeur initialise correctement les attributs d'un propriétaire.
 */
TEST(Proprietaire_Testeur, ConstructeurValide) {
    Proprietaire p("Doe", "John", "Québec");
    EXPECT_EQ(p.reqNom(), "Doe");
    EXPECT_EQ(p.reqPrenom(), "John");
    EXPECT_EQ(p.reqVilleDomicile(), "Québec");
    EXPECT_EQ(p.reqNombreVehicules(), 0);
}