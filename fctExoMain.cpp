// fctExoMain.cpp
// Benelkadi Abdoullah
// 10/12/2026
// Description : Programme principal testant les fonctions avec l'utilisateur et mesurant leurs performances.
//***********************************************************************************************************************************************
//********************************************* Entete ******************************************************************************************

#include <iostream>
#include <chrono>
#include "fctExo.h"

using namespace std;

//********************************************* Zone des declarations globales ******************************************************************

//******************************************** Programme principal ******************************************************************************

int main() {
    // --- Test Commit #1 ---
    AfficherMessageAcceuil();

    // --- Test Commit #2 ---
    double a, b;
    cout << "--- Test de la division ---" << endl;
    cout << "Entrez le dividende : ";
    cin >> a;
    cout << "Entrez le diviseur : ";
    cin >> b;
    cout << "Resultat de la division : " << Diviser(a, b) << endl << endl;

    // --- Test Commit #3 ---
    int maxJeu;
    cout << "--- Jeu de devinette (Dichotomie) ---" << endl;
    cout << "Entrez la valeur maximale a deviner (ex: 100) : ";
    cin >> maxJeu;
    cout << "Nombre de coups maximum necessaires : " << CalculerNbCoupsDichoto(maxJeu) << endl << endl;

    // --- Test Commit #4 : Comparatif de performance ---
    cout << "--- Comparatif de performance (1 000 000 d'appels) ---" << endl;
    int valeurTest = 1000000000;
    int iterations = 1000000;

    // Vérification de l'égalité des résultats
    cout << "Resultat Boucle : " << CalculerNbCoupsBoucle(valeurTest) << endl;
    cout << "Resultat Log    : " << CalculerNbCoupsLog(valeurTest) << endl;

    // 1. Chronométrage de la méthode par boucle
    auto startBoucle = chrono::high_resolution_clock::now();
    for (int i = 0; i < iterations; i++) {
        CalculerNbCoupsBoucle(valeurTest);
    }
    auto stopBoucle = chrono::high_resolution_clock::now();
    auto durationBoucle = chrono::duration_cast<chrono::microseconds>(stopBoucle - startBoucle);
    cout << "Temps execution (Boucle) : " << durationBoucle.count() << " microseconds" << endl;

    // 2. Chronométrage de la méthode par logarithme
    auto startLog = chrono::high_resolution_clock::now();
    for (int i = 0; i < iterations; i++) {
        CalculerNbCoupsLog(valeurTest);
    }
    auto stopLog = chrono::high_resolution_clock::now();
    auto durationLog = chrono::duration_cast<chrono::microseconds>(stopLog - startLog);
    cout << "Temps execution (Log)    : " << durationLog.count() << " microseconds" << endl;

    return 0;
}
