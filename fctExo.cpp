// fctExo.cpp
// Benelkadi Abdoullah
// 10/12/2026
// Description : Implémentation des fonctions d'accueil, de division, de dichotomie et de calcul logarithmique.
//***********************************************************************************************************************************************
//********************************************* Entete ******************************************************************************************

#include "fctExo.h"
#include <iostream>
#include <cmath>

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

// Commit #4 (Supplément) : Version avec boucle d'itération
int CalculerNbCoupsBoucle(int borneMax) {
    int coups = 0;
    long long puissanceDeDeux = 1;
    while (puissanceDeDeux <= borneMax) {
        puissanceDeDeux *= 2;
        coups++;
    }
    return coups;
}

// Commit #4 (Supplément) : Version avec logarithme en base 2
int CalculerNbCoupsLog(int borneMax) {
    if (borneMax <= 0) return 0;
    return static_cast<int>(floor(log2(borneMax))) + 1;
}