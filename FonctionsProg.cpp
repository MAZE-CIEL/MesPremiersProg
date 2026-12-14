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

}


void ConvertisseurAscii() 
{

}


void TableAscii() 
{

}


void TailleVariables() 
{

}


void JeuDevinette() 
{

}


void TriangleEtoiles() 
{

}