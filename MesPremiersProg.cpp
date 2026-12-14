// Nom du projet : MesPremiersProg
// Auteur : Mazet-Marie Quentin
// But : Regrouper les 7 programmes du TP2 dans un menu principal avec verification de saisie

/*
PSEUDOCODE :
DEBUT
    FAIRE
        Afficher le menu principal (1 a 7 et 0 pour quitter)
        Lire et verifier choix entre 0 et 7
        SI choix == 1 ALORS Appeler AboTel()
        SINON SI choix == 2 ALORS Appeler CalculCaisse()
        SINON SI choix == 3 ALORS Appeler ConvertisseurAscii()
        SINON SI choix == 4 ALORS Appeler TableAscii()
        SINON SI choix == 5 ALORS Appeler TailleVariables()
        SINON SI choix == 6 ALORS Appeler JeuDevinette()
        SINON SI choix == 7 ALORS Appeler TriangleEtoiles()
        SINON SI choix == 0 ALORS Afficher "Au revoir !"
        SINON Afficher "Choix invalide."
    TANT QUE choix != 0
FIN
*/

#include <iostream>
#include "FonctionsProg.h"

using namespace std;

int main()
{
    int choix = -1;

    do {
        cout << "\n--- MENU PRINCIPAL ---" << endl;
        cout << "1. Estimation du cout d'un abonnement telephonique" << endl;
        cout << "2. Calcul de caisse" << endl;
        cout << "3. Affichage d'un caractere et de son code ASCII" << endl;
        cout << "4. Table des codes ASCII" << endl;
        cout << "5. Taille des variables" << endl;
        cout << "6. Jeu de devinette" << endl;
        cout << "7. Triangle d'etoiles" << endl;
        cout << "0. Quitter" << endl;

        choix = SaisirEntierValide(0, 7, "Votre choix (0 a 7) : ");

        if (choix == 1) {
            AboTel();
        }
        else if (choix == 2) {
            CalculCaisse();
        }
        else if (choix == 3) {
            ConvertisseurAscii();
        }
        else if (choix == 4) {
            TableAscii();
        }
        else if (choix == 5) {
            TailleVariables();
        }
        else if (choix == 6) {
            JeuDevinette();
        }
        else if (choix == 7) {
            TriangleEtoiles();
        }
        else if (choix == 0) {
            cout << "Au revoir !" << endl;
        }
        else {
            cout << "Choix invalide." << endl;
        }
    } while (choix != 0);

    return 0;
}