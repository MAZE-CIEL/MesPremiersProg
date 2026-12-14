// Nom du projet : MesPremiersProg
// Auteur : Mazet-Marie Quentin
// But : Regrouper les 7 programmes du TP2 dans un menu principal

/*
PSEUDOCODE :
DEBUT
    FAIRE
        Afficher le menu principal (1 a 7 et 0 pour quitter)
        Lire choix
        SELON choix
            CAS 1 : Appeler AboTel()
            CAS 2 : Appeler CalculCaisse()
            CAS 3 : Appeler ConvertisseurAscii()
            CAS 4 : Appeler TableAscii()
            CAS 5 : Appeler TailleVariables()
            CAS 6 : Appeler JeuDevinette()
            CAS 7 : Appeler TriangleEtoiles()
            CAS 0 : Afficher "Au revoir !"
            AUTREMENT : Afficher "Choix invalide"
        FIN SELON
    TANT QUE choix != 0
FIN
*/
#include "FonctionsProg.h"
#include <iostream>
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
        cout << "Votre choix : ";
        cin >> choix;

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