
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include <time.h>

#define MAX 9

// Verifier si un chiffre existe dans une chaine
bool existe(char tab[], char c, int n)
{
    int i;

    for (i = 0; i < n; i++)
    {
        if (tab[i] == c)
            return true;
    }

    return false;
}

// Verifier si la proposition est valide
bool valide(char tab[], int n)
{
    int i, j;

    if (strlen(tab) != n)
        return false;

    if (tab[0] == '0')
        return false;

    for (i = 0; i < n; i++)
    {
        if (tab[i] < '0' || tab[i] > '9')
            return false;

        for (j = i + 1; j < n; j++)
        {
            if (tab[i] == tab[j])
                return false;
        }
    }

    return true;
}

// Generer le nombre secret
void genererSecret(char secret[], int n)
{
    int i;
    char c;

    secret[0] = '1' + rand() % 9;

    for (i = 1; i < n; i++)
    {
        do
        {
            c = '0' + rand() % 10;
        }
        while (existe(secret, c, i));

        secret[i] = c;
    }

    secret[n] = '\0';
}

bool lireSaisie(char tab[], int taille)
{
    int c, i = 0;

    while ((c = getchar()) != '\n' && c != EOF)
    {
        if (i < taille - 1)
            tab[i++] = c;
    }

    tab[i] = '\0';

    return i > 0;
}

// Calculer les Taureaux et les Vaches
void calculerResultat(char secret[], char essai[],
                      int n, int *taureau, int *vache)
{
    int i;

    *taureau = 0;
    *vache = 0;

    for (i = 0; i < n; i++)
    {
        if (secret[i] == essai[i])
        {
            (*taureau)++;
        }
        else if (existe(secret, essai[i], n))
        {
            (*vache)++;
        }
    }
}

bool saisieValide(char tab[])
{
    int i;

    if (strcmp(tab, "Q") == 0 || strcmp(tab, "q") == 0)
        return true;

    for (i = 0; tab[i] != '\0'; i++)
    {
        if (tab[i] < '0' || tab[i] > '9')
            return false;
    }

    return true;
}
bool valideLimite(char tab[])
{
    int i;

    if (tab[0] == '\0')
        return false;

    for (i = 0; tab[i] != '\0'; i++)
    {
        if (tab[i] < '0' || tab[i] > '9')
            return false;
    }

    return true;
}
// Deroulement du jeu
void jouer(int n, int limite)
{
    char secret[MAX + 1];
    char essai[MAX + 1];

    int tentative = 0;
    int taureau, vache;
    bool gagne = false;

    genererSecret(secret, n);

    printf("\n--- TERO-VACHE ---\n");

    while (!gagne && (limite == 0 || tentative < limite))
    {
    printf("\nEntrez votre proposition (Q pour abandonner) : ");
    lireSaisie(essai, MAX + 1);

    if (!saisieValide(essai)){
        printf("Erreur ! Entrez uniquement des chiffres ou Q.\n");
        continue;
        }

    if (strcmp(essai, "Q") == 0 || strcmp(essai, "q") == 0)
    {
        printf("\nVous avez abandonne !\n");
        printf("Le nombre secret etait : %s\n", secret);
        return;
    }

        if (!valide(essai, n))
        {
            printf("Proposition invalide !\n");
            printf("Verifiez la longueur et les chiffres.\n");
            continue;
        }

        tentative++;

        calculerResultat(secret, essai, n,
                         &taureau, &vache);

        printf("Taureau : %d\n", taureau);
        printf("Vache : %d\n", vache);

        if (taureau == n)
        {
            gagne = true;
            printf("\nBravo ! Vous avez trouve le nombre !\n");
            printf("Nombre de tentatives : %d\n", tentative);
        }
    }

    if (!gagne)
    {
        printf("\nVous avez perdu !\n");
        printf("Le nombre secret etait : %s\n", secret);
    }
}

void afficherRegles()
{
    printf("\n====================================\n");
    printf("          REGLES DU JEU\n");
    printf("====================================\n");

    printf("1. Le nombre secret contient entre 2 et 9 chiffres.\n");

    printf("2. Tous les chiffres du nombre secret sont differents.\n");

    printf("3. Le premier chiffre ne peut pas etre zero.\n");

    printf("4. Le joueur doit deviner le nombre secret.\n");

    printf("5. TAUREAU : un chiffre correct a la bonne position.\n");

    printf("6. VACHE : un chiffre correct a la mauvaise position.\n");

    printf("7. Si aucun chiffre n'est correct, le resultat est zero.\n");

    printf("8. Le joueur gagne lorsqu'il trouve tous les chiffres a leurs positions.\n");

    printf("9. Le nombre de tentatives peut etre limite ou illimite.\n");

    printf("10. En cas de defaite, le nombre secret sera affiche.\n");

    printf("11. Pour abandonner, le joueur doit entrer Q. Le nombre secret sera affiche.\n");

    printf("====================================\n");
}

// Programme principal

int main()
{
    int n, limite;
    char saisie[20];

    srand(time(NULL));

    printf("===== TERO-VACHE =====\n");

    afficherRegles();

    // Saisie du nombre de chiffres
    do
    {
        printf("Nombre de chiffres (2 a 9) : ");
        lireSaisie(saisie, 20);

        if (!valideLimite(saisie))
        {
            printf("Erreur ! Entrez uniquement des chiffres.\n");
            n = 0;
        }
        else if (strlen(saisie) != 1 ||
                 saisie[0] < '2' || saisie[0] > '9')
        {
            printf("Erreur ! Entrez un chiffre entre 2 et 9.\n");
            n = 0;
        }
        else
        {
            n = saisie[0] - '0';
        }

    } while (n < 2 || n > 9);


    // Saisie de la limite des tentatives
    do
    {
        printf("Limite des tentatives (0 = illimite) : ");
        lireSaisie(saisie, 20);

        if (!valideLimite(saisie))
            printf("Erreur ! Entrez un nombre positif ou zero.\n");

    } while (!valideLimite(saisie));

    limite = atoi(saisie);

    jouer(n, limite);

    return 0;
}

