#ifndef FONCTIONS_PROG_H
#define FONCTIONS_PROG_H

// Declarations des fonctions associees aux programmes du TP precedent.
// Une fonction par programme, appelee depuis le menu principal (main).
void estimerAbonnement();       // 1. Estimation du cout d'un abonnement telephonique
void calculerCaisse();          // 2. Calcul de caisse
void afficherAsciiCaractere();  // 3. Affichage d'un caractere et de son code ASCII
void afficherTableAscii();      // 4. Table des codes ASCII
void afficherTailleVariables(); // 5. Taille des variables
void jouerDevinette();          // 6. Jeu de devinette
void afficherTriangleEtoiles(); // 7. Triangle d'etoiles

// Saisie verifiee d'un entier : affiche le message, lit la valeur et
// redemande tant qu'elle n'est pas un nombre dans la plage [min, max].
// Utilise cin.fail(), cin.clear() et cin.ignore().
#include <string>
int saisieEntierVerifiee(int valeurMin, int valeurMax, const std::string& message);

#endif // FONCTIONS_PROG_H
