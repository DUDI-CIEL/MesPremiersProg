// MesPremiersProg.cpp
// Amaury Dudillieu Tison - BTS CIEL 1ere annee - TP Git niveau 1, section 6
//
// Programme regroupant tous les programmes du TP precedent dans un menu
// principal. L'utilisateur rentre un numero correspondant au programme
// qu'il desire executer.
//
// Pseudocode :
//   DEBUT
//     REPETER
//       Afficher le menu principal (choix 1 a 7, 0 pour quitter)
//       Lire le choix de l'utilisateur
//       SELON le choix
//         CAS 1 : estimerAbonnement()
//         CAS 2 : calculerCaisse()
//         CAS 3 : afficherAsciiCaractere()
//         CAS 4 : afficherTableAscii()
//         CAS 5 : afficherTailleVariables()
//         CAS 6 : jouerDevinette()
//         CAS 7 : afficherTriangleEtoiles()
//         CAS 0 : afficher le message de fermeture
//         DEFAUT : afficher "Choix invalide"
//       FIN SELON
//     JUSQU'A choix = 0
//   FIN
#include <iostream>

int main()
{
    std::cout << "MesPremiersProg" << std::endl;
    return 0;
}
