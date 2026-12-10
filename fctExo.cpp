// fctExo.cpp
// Benelkadi Abdoullah
// 10/12/2026
// Description : Implémentation des fonctions d'accueil, de division et de dichotomie.
//***********************************************************************************************************************************************
//********************************************* Entete ******************************************************************************************

#include "fctExo.h"
#include <iostream>

using namespace std;

//********************************************* Zone des declarations globales ******************************************************************

//******************************************** Definition des fonctions *************************************************************************

// Commit #1 : Message d'accueil
void AfficherMessageAcceuil() {
    cout << "=========================================" << endl;
    cout << "  Bienvenue dans le TP sur les fonctions " << endl;
    cout << "=========================================" << endl << endl;
}

// Commit #2 : Division de nombres réels
double Diviser(double dividende, double diviseur) {
    if (diviseur == 0) {
        cerr << "Erreur : Division par zero impossible !" << endl;
        return 0.0;
    }
    return dividende / diviseur;
}

// Commit #3 : Nombre de coups max par dichotomie
int CalculerNbCoupsDichoto(int borneMax) {
    int coups = 0;
    int intervalle = borneMax;
    while (intervalle > 0) {
        intervalle /= 2;
        coups++;
    }
    return coups;
}
