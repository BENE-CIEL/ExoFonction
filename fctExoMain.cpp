// fctExoMain.cpp
// Benelkadi Abdoullah
// 10/12/2026
// Description : Programme principal testant les fonctions avec l'utilisateur.
//***********************************************************************************************************************************************
//********************************************* Entete ******************************************************************************************

#include <iostream>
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

    return 0;
}
