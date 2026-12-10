// fctExo.h
// Benelkadi Abdoullah
// 10/12/2026
// Description : Fichier d'en-tête contenant les déclarations (prototypes) des fonctions du TP.
//***********************************************************************************************************************************************
//********************************************* Entete ******************************************************************************************

#ifndef FCTEXO_H
#define FCTEXO_H

//********************************************* Zone des declarations globales ******************************************************************

// Fonction 1 : Affiche un message de bienvenue
void AfficherMessageAcceuil();

// Fonction 2 : Divise deux nombres réels
double Diviser(double dividende, double diviseur);

// Fonction 3 : Calcule le nombre de coups max (méthode dichotomique)
int CalculerNbCoupsDichoto(int borneMax);

// Supplément : Comparaison de performance (boucle vs logarithme)
int CalculerNbCoupsBoucle(int borneMax);
int CalculerNbCoupsLog(int borneMax);

#endif // FCTEXO_H
#pragma once
