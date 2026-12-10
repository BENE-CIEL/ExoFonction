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

    return 0;
}
