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

using namespace std;

int main()
{
    int choix = 0;

    do {
        cout << "\n=============================================" << endl;
        cout << "               MENU PRINCIPAL                " << endl;
        cout << "=============================================" << endl;
        cout << "1. Estimation du cout d'un abonnement" << endl;
        cout << "2. Calcul de caisse" << endl;
        cout << "3. Affichage d'un caractere et de son code ASCII" << endl;
        cout << "4. Table des codes ASCII" << endl;
        cout << "5. Taille des variables" << endl;
        cout << "6. Jeu de devinette" << endl;
        cout << "7. Triangle d'etoiles" << endl;
        cout << "0. Quitter le programme" << endl;
        cout << "---------------------------------------------" << endl;
        cout << "Votre choix : ";
        cin >> choix;

        switch (choix)
        {
        case 1:
            cout << "Programme : Estimation du cout d'un abonnement telephonique" << endl;
            break;
        case 2:
            cout << "Programme : Calcul de caisse" << endl;
            break;
        case 3:
            cout << "Programme : Affichage d'un caractere et de son code ASCII" << endl;
            break;
        case 4:
            cout << "Programme : Table des codes ASCII" << endl;
            break;
        case 5:
            cout << "Programme : Taille des variables" << endl;
            break;
        case 6:
            cout << "Programme : Jeu de devinette" << endl;
            break;
        case 7:
            cout << "Programme : Triangle d'etoiles" << endl;
            break;
        case 0:
            cout << "\nFermeture du programme. Au revoir !" << endl;
            break;
        default:
            cout << "\nChoix invalide ! Veuillez reessayer." << endl;
            break;
        }
    } while (choix != 0);

    return 0;
}
