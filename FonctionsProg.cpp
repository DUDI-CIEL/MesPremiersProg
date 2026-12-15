// FonctionsProg.cpp : definitions des fonctions des programmes du menu.
// Amaury Dudillieu Tison - BTS CIEL 1ere annee - TP Git niveau 1, section 6
#include "FonctionsProg.h"
#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
#include <limits>

using namespace std;

// Saisie verifiee d'un entier dans la plage [valeurMin, valeurMax].
// Si la valeur saisie n'est pas dans la plage ou si les caracteres
// ne sont pas des chiffres, la demande est refaite.
int saisieEntierVerifiee(int valeurMin, int valeurMax, const string& message)
{
    int valeur = 0;
    bool saisieValide = false;

    do {
        cout << message;
        cin >> valeur;

        if (cin.fail()) {
            // Les caracteres saisis ne sont pas des chiffres
            cout << "Saisie invalide : veuillez entrer un nombre entier." << endl;
            cin.clear(); // reinitialise l'etat d'erreur de cin
            cin.ignore(numeric_limits<streamsize>::max(), '\n'); // vide le tampon
        }
        else if (valeur < valeurMin || valeur > valeurMax) {
            cout << "Valeur hors plage : entrez un nombre entre "
                 << valeurMin << " et " << valeurMax << "." << endl;
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        else {
            saisieValide = true;
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
    } while (!saisieValide);

    return valeur;
}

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
        dureeAppels = saisieEntierVerifiee(0, 100000,
            "Entrez la duree totale des appels (en minutes) : ");
        nombreSms = saisieEntierVerifiee(0, 100000,
            "Entrez le nombre de SMS envoyes : ");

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
    int p1c, p2c, p5c, p10c, p20c, p50c, p1e, p2e;

    cout << "\n--- CALCULATEUR DE CAISSE V1.0 ---" << endl;
    p1c = saisieEntierVerifiee(0, 100000, "Nombre de pieces de 1c  : ");
    p2c = saisieEntierVerifiee(0, 100000, "Nombre de pieces de 2c  : ");
    p5c = saisieEntierVerifiee(0, 100000, "Nombre de pieces de 5c  : ");
    p10c = saisieEntierVerifiee(0, 100000, "Nombre de pieces de 10c : ");
    p20c = saisieEntierVerifiee(0, 100000, "Nombre de pieces de 20c : ");
    p50c = saisieEntierVerifiee(0, 100000, "Nombre de pieces de 50c : ");
    p1e = saisieEntierVerifiee(0, 100000, "Nombre de pieces de 1e  : ");
    p2e = saisieEntierVerifiee(0, 100000, "Nombre de pieces de 2e  : ");

    float total = (p1c * 0.01f) + (p2c * 0.02f) + (p5c * 0.05f) +
        (p10c * 0.10f) + (p20c * 0.20f) + (p50c * 0.50f) +
        (p1e * 1.00f) + (p2e * 2.00f);

    cout << endl << "------------------------------------------" << endl;
    cout << fixed << setprecision(2);
    cout << "Le montant total de la caisse est : " << total << " e" << endl;
    cout << "------------------------------------------" << endl;
}

// 3. Affichage d'un caractere et de son code ASCII
void afficherAsciiCaractere()
{
    char caractereSaisi;
    cout << "\nEntrez un caractere : ";
    cin >> caractereSaisi;
    cout << "Caractere : " << caractereSaisi << endl;
    cout << "Code ASCII (Decimal)     : " << dec << (int)caractereSaisi << endl;
    cout << "Code ASCII (Hexadecimal) : " << hex << (int)caractereSaisi << dec << endl;
}

// 4. Table des codes ASCII
void afficherTableAscii()
{
    cout << "\n=== TABLE DES CODES ASCII (32 a 127) ===" << endl;
    cout << "Dec\tHex\tChar" << endl;
    cout << "--------------------" << endl;
    for (int i = 32; i <= 127; i++) {
        cout << dec << i << "\t" << hex << i << "\t" << dec;
        if (i == 32) cout << "[Espace]";
        else if (i == 127) cout << "[DEL]";
        else cout << (char)i;
        cout << endl;
    }
}

// 5. Taille des variables
void afficherTailleVariables()
{
    cout << "\n=== TAILLE DES VARIABLES SUR CETTE MACHINE ===" << endl;
    cout << "Taille d'un char   : " << sizeof(char) << " octet(s)" << endl;
    cout << "Taille d'un bool   : " << sizeof(bool) << " octet(s)" << endl;
    cout << "Taille d'un short  : " << sizeof(short) << " octet(s)" << endl;
    cout << "Taille d'un int    : " << sizeof(int) << " octet(s)" << endl;
    cout << "Taille d'un long   : " << sizeof(long) << " octet(s)" << endl;
    cout << "Taille d'un float  : " << sizeof(float) << " octet(s)" << endl;
    cout << "Taille d'un double : " << sizeof(double) << " octet(s)" << endl;
}

// 6. Jeu de devinette
void jouerDevinette()
{
    srand((unsigned int)time(0));
    int valeurMax = 100;
    int tentative = 0;
    int compteurCoups = 0;

    cout << "\n=== JEU DE DEVINETTE ===" << endl;
    valeurMax = saisieEntierVerifiee(0, 100000,
        "Choisissez la valeur maximale pour la difficulte (ex: 10, 100, 1000) : ");

    int nombreMystere = rand() % (valeurMax + 1);
    cout << "C'est parti ! Devinez le nombre entre 0 et " << valeurMax << "." << endl;

    do {
        tentative = saisieEntierVerifiee(0, valeurMax, "Votre proposition : ");
        compteurCoups++;
        if (tentative < nombreMystere) {
            cout << "-> C'est PLUS GRAND !" << endl;
        }
        else if (tentative > nombreMystere) {
            cout << "-> C'est PLUS PETIT !" << endl;
        }
        else {
            cout << "\nBravo ! Vous avez trouve en " << compteurCoups << " coups." << endl;
        }
    } while (tentative != nombreMystere);
}

// 7. Triangle d'etoiles
void afficherTriangleEtoiles()
{
    int tailleTriangle = 0;
    tailleTriangle = saisieEntierVerifiee(1, 50, "\nTaille du triangle : ");
    for (int i = 1; i <= tailleTriangle; i++) {
        for (int j = 1; j <= i; j++) {
            cout << "*";
        }
        cout << endl;
    }
}
