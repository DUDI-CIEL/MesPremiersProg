# MesPremiersProg

Programme console C++ (Visual Studio) regroupant les programmes réalisés
dans le TP précédent, sélectionnables depuis un menu principal.
TP Git niveau 1, section 6 — Amaury Dudillieu Tison, BTS CIEL 1ère année.

## Programmes du menu

1. Estimation du coût d'un abonnement téléphonique
2. Calcul de caisse
3. Affichage d'un caractère et de son code ASCII
4. Table des codes ASCII
5. Taille des variables
6. Jeu de devinette
7. Triangle d'étoiles
0. Quitter le programme

## Organisation du code

- `MesPremiersProg.cpp` : fonction `main`, menu principal (`switch`).
- `FonctionsProg.h` : déclarations des fonctions, une par programme.
- `FonctionsProg.cpp` : définitions des fonctions.
- La saisie des valeurs numériques est vérifiée par la fonction
  `saisieEntierVerifiee` (plage min/max, `cin.fail()`, `cin.clear()`,
  `cin.ignore()`).

## Historique Git

Un commit par étape du sujet : #1 création de la solution, #2 pseudocode,
#3 menu, #4 en-tête et définitions vides, #5 à #11 implémentation de
chaque programme, #12 vérification des saisies.

Modification faite sur le dépôt distant (GitHub).
Ligne ajoutée côté local : travail sur le PC.
Deuxième ligne locale.
Ligne ajoutée côté distant : synchro GitHub.
