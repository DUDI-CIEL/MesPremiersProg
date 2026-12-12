// FonctionsProg.cpp : definitions des fonctions des programmes du menu.
// Amaury Dudillieu Tison - BTS CIEL 1ere annee - TP Git niveau 1, section 6
#include "FonctionsProg.h"
#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>

using namespace std;

// 1. Estimation du cout d'un abonnement telephonique
void estimerAbonnement()
{
    const float ABONNEMENT_A = 2.0f;
    const float TARIF_APPEL_A = 0.3f;
    const float TARIF_SMS_A = 0.1f;
    const float ABONNEMENT_B = 4.0f;
    const float TARIF_APPEL_B = 0.2f;
    const float TARIF_SMS_B = 0.088f;

    int dureeAppels = 0;
    int nombreSms = 0;
    char choixRecommencer = 'N';

    cout << fixed << setprecision(2);
    do
    {
        cout << "\n=== ESTIMATEUR DE COUT D'ABONNEMENT TELEPHONIQUE ===" << endl;
        cout << "Entrez la duree totale des appels (en minutes) : ";
        cin >> dureeAppels;
        cout << "Entrez le nombre de SMS envoyes : ";
        cin >> nombreSms;

        float coutTotalA = ABONNEMENT_A + (dureeAppels * TARIF_APPEL_A) + (nombreSms * TARIF_SMS_A);
        float coutTotalB = ABONNEMENT_B + (dureeAppels * TARIF_APPEL_B) + (nombreSms * TARIF_SMS_B);

        cout << "\n--- Resultats de l'estimation ---" << endl;
        cout << "Cout estime du Forfait A : " << coutTotalA << " EUR" << endl;
        cout << "Cout estime du Forfait B : " << coutTotalB << " EUR" << endl;

        if (coutTotalA < coutTotalB) {
            cout << "-> Le Forfait A est le plus avantageux pour vous." << endl;
        }
        else if (coutTotalB < coutTotalA) {
            cout << "-> Le Forfait B est le plus avantageux pour vous." << endl;
        }
        else {
            cout << "-> Les deux forfaits reviennent au meme prix." << endl;
        }

        cout << "\nVoulez-vous faire une autre estimation ? (O/N) : ";
        cin >> choixRecommencer;
    } while (choixRecommencer == 'O' || choixRecommencer == 'o');
}

// 2. Calcul de caisse
void calculerCaisse()
{
    cout << "Programme : Calcul de caisse (a implementer)" << endl;
}

// 3. Affichage d'un caractere et de son code ASCII
void afficherAsciiCaractere()
{
    cout << "Programme : Affichage d'un caractere et de son code ASCII (a implementer)" << endl;
}

// 4. Table des codes ASCII
void afficherTableAscii()
{
    cout << "Programme : Table des codes ASCII (a implementer)" << endl;
}

// 5. Taille des variables
void afficherTailleVariables()
{
    cout << "Programme : Taille des variables (a implementer)" << endl;
}

// 6. Jeu de devinette
void jouerDevinette()
{
    cout << "Programme : Jeu de devinette (a implementer)" << endl;
}

// 7. Triangle d'etoiles
void afficherTriangleEtoiles()
{
    cout << "Programme : Triangle d'etoiles (a implementer)" << endl;
}
