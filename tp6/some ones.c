#include <stdio.h>
#include <string.h>
#include <ctype.h>
int palindrome(char ch[]);
void majuscule(char ch[]);
int nbVoyelles(char ch[]);
int main() {
    char ch[100];
    int choix;

    printf("Donner une chaine : ");
    scanf("%99s", ch);

    printf("1- Verifier palindrome\n");
    printf("2- Rendre majuscule\n");
    printf("3- Calculer le nbre de voyelles\n");
    printf("Votre choix : ");
    scanf("%d", &choix);

    switch (choix) {
        case 1:
            if (palindrome(ch)) printf("%s est un palindrome\n", ch);
            else printf("%s n'est pas un palindrome\n", ch);
            break;
        case 2:
            majuscule(ch);
            printf("Resultat : %s\n", ch);
            break;
        case 3:
            printf("Nombre de voyelles : %d\n", nbVoyelles(ch));
            break;
        default:
            printf("Choix invalide\n");
    }
    return 0;
}
int palindrome(char ch[]) {
    int i = 0, j = strlen(ch) - 1;
    while (i < j) {
        if (ch[i] != ch[j]) return 0;
        i++; j--;
    }
    return 1;
}

void majuscule(char ch[]) {
    for (int i = 0; ch[i] != '\0'; i++)
        ch[i] = toupper(ch[i]);
}

int nbVoyelles(char ch[]) {
    int n = 0;
    for (int i = 0; ch[i] != '\0'; i++)
        if (strchr("aeiouyAEIOUY", ch[i])) n++;
    return n;
}