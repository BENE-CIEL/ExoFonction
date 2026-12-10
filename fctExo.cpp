// fctExo.cpp
// Benelkadi Abdoullah
// 10/12/2026
// Description : Implémentation des fonctions d'accueil et de division.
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
