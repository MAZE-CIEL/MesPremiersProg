#define _CRT_SECURE_NO_WARNINGS
#include "FonctionsProg.h"
#include <iostream>
#include <cstdio>
#include <cstdlib>
#include <ctime>

using namespace std;

void AboTel()
{
    int AboA = 2;
    int AboB = 4;
    float TarifAppelA = 0.3f;
    float TarifAppelB = 0.2f;
    float TarifSmsA = 0.1f;
    float TarifSmsB = 0.088f;
    int TempsAppelUtilisateurVoulu;
    int NombreMessageUtilisateurVoulu;
    float CoutTotalA;
    float CoutTotalB;
    char recommencer = 'O';

    printf("\n--- Estimation du cout d'un abonnement telephonique ---\n");
    while (recommencer == 'O' || recommencer == 'o') {
        printf("Veuillez saisir le nombre de min d'appel voulu par mois : ");
        scanf("%i", &TempsAppelUtilisateurVoulu);

        printf("Veuillez saisir le nombre de message voulu par mois : ");
        scanf("%i", &NombreMessageUtilisateurVoulu);

        CoutTotalA = TarifAppelA * TempsAppelUtilisateurVoulu + TarifSmsA * NombreMessageUtilisateurVoulu + AboA;
        CoutTotalB = TarifAppelB * TempsAppelUtilisateurVoulu + TarifSmsB * NombreMessageUtilisateurVoulu + AboB;

        printf("Le Cout Total de l'abonnement A est de : %.2f\n", CoutTotalA);
        printf("Le Cout Total de l'abonnement B est de : %.2f\n", CoutTotalB);

        printf("\nVoulez-vous recommencer le calcul avec de nouvelles valeurs ? (O/N) : ");
        scanf(" %c", &recommencer);
    }
}


void CalculCaisse()
{
    float ValPieces1C = 0.01f;
    float ValPieces2C = 0.02f;
    float ValPieces5C = 0.05f;
    float ValPieces10C = 0.1f;
    float ValPieces20C = 0.2f;
    float ValPieces50C = 0.5f;
    int ValPieces1E = 1;
    int ValPieces2E = 2;

    int NombrePieces1C;
    int NombrePieces2C;
    int NombrePieces5C;
    int NombrePieces10C;
    int NombrePieces20C;
    int NombrePieces50C;
    int NombrePieces1E;
    int NombrePieces2E;

    float ValTotal;
    char recommencer = 'O';

    printf("\n--- Calcul de caisse ---\n");
    while (recommencer == 'O' || recommencer == 'o') {
        printf("Veuillez saisir le nombre de pieces d'1 centime : ");
        scanf("%i", &NombrePieces1C);

        printf("Veuillez saisir le nombre de pieces de 2 centimes : ");
        scanf("%i", &NombrePieces2C);

        printf("Veuillez saisir le nombre de pieces de 5 centimes : ");
        scanf("%i", &NombrePieces5C);

        printf("Veuillez saisir le nombre de pieces de 10 centimes : ");
        scanf("%i", &NombrePieces10C);

        printf("Veuillez saisir le nombre de pieces de 20 centimes : ");
        scanf("%i", &NombrePieces20C);

        printf("Veuillez saisir le nombre de pieces de 50 centimes : ");
        scanf("%i", &NombrePieces50C);

        printf("Veuillez saisir le nombre de pieces d'1 Euro : ");
        scanf("%i", &NombrePieces1E);

        printf("Veuillez saisir le nombre de pieces de 2 Euro : ");
        scanf("%i", &NombrePieces2E);

        ValTotal = NombrePieces1C * ValPieces1C
            + NombrePieces2C * ValPieces2C
            + NombrePieces5C * ValPieces5C
            + NombrePieces10C * ValPieces10C
            + NombrePieces20C * ValPieces20C
            + NombrePieces50C * ValPieces50C
            + NombrePieces1E * ValPieces1E
            + NombrePieces2E * ValPieces2E;

        printf("Le montant Total en Euro est de : %.2f\n", ValTotal);

        printf("\nVoulez-vous recommencer le calcul avec de nouvelles valeurs ? (O/N) : ");
        scanf(" %c", &recommencer);
    }
}

void ConvertisseurAscii()
{
    int choix = 0;

    printf("\n--- MENU DE CONVERSION ---\n");
    printf("1. Convertir un Caractere en Hexadecimal\n");
    printf("2. Convertir de l'Hexadecimal en Caractere\n");
    printf("Votre choix (1 ou 2) : ");
    cin >> choix;

    if (choix == 1) {
        char caractere;
        printf("\nEntrez un caractere : ");
        cin >> caractere;
        printf("Resultat : Le caractere '%c' vaut 0x%02X en hexa.\n", caractere, caractere);
    }
    else if (choix == 2) {
        int valeurHexa;
        printf("\nEntrez la valeur hexa (sans le 0x, ex: 41) : ");
        cin >> hex >> valeurHexa >> dec;
        printf("Resultat : L'hexa 0x%02X correspond au caractere '%c'.\n", valeurHexa, valeurHexa);
    }
    else {
        printf("\nChoix invalide.\n");
    }
}


void TableAscii()
{
     printf("\nCaractere | Decimal | Hexadecimal\n");
     printf("---------------------------------\n");

     for (char c = 32; c <= 127; c++) {
         if (c == 127) {
                printf(" DEL | %3d | %02X\n", c, c);
         }
         else {
            printf(" %c | %3d | %02X\n", c, c, c);
         }

          if (c == 127) {
             break;
          }
     }
}


void TailleVariables()
{
    cout << "\n--- Taille des variables sur cette machine ---" << endl;
    cout << "Taille d'un char : " << sizeof(char) << " octet(s)" << endl;
    cout << "Taille d'un bool : " << sizeof(bool) << " octet(s)" << endl;
    cout << "Taille d'un int : " << sizeof(int) << " octet(s)" << endl;
    cout << "Taille d'un float : " << sizeof(float) << " octet(s)" << endl;
    cout << "Taille d'un double : " << sizeof(double) << " octet(s)" << endl;
}


void JeuDevinette()
{
    srand((unsigned int)time(0));

    int max = 0;
    int nombreAdeviner = 0;
    int proposition = -1;

    cout << "\n--- jeu de devinettes ---" << endl;
    cout << "Entrez la valeur Max a deviner : ";
    cin >> max;

    nombreAdeviner = rand() % (max + 1);
    cout << "J'ai choisi un nombre entre 0 et " << max << " a vous de commencer" << endl;

    do {
        cout << "Entrez votre proposition : ";
        cin >> proposition;

        if (proposition < nombreAdeviner) {
            cout << "Le nombre a deviner est plus grand !" << endl;
        }
        else if (proposition > nombreAdeviner) {
            cout << "Le nombre a deviner est plus petit" << endl;
        }
        else {
            cout << "Bravo vous avez trouve la reponse" << endl;
        }
    } while (proposition != nombreAdeviner);
}

void TriangleEtoiles()
{
    int taille = 0;

    cout << "\n--- Triangle d'etoiles ---" << endl;
    cout << "taille du triangle : ";
    cin >> taille;

    
    for (int ligne = 1; ligne <= taille; ligne++) {
        
        for (int etoile = 1; etoile <= ligne; etoile++) {
            cout << "*";
        }
        cout << endl;
    }
}

int SaisirEntierValide(int min, int max, const char* message)
{
    int valeur;
    while (true) {
        cout << message;
        cin >> valeur;

        if (cin.fail() || valeur < min || valeur > max) {
            cout << "Saisie invalide : entrez un nombre entre " << min << " et " << max << "." << endl;
            cin.clear();
            cin.ignore(10000, '\n');
        }
        else {
            cin.ignore(10000, '\n');
            return valeur;
        }
    }
}