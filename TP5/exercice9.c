#include<stdio.h>
#include<string.h>
#include<ctype.h>
#include<stdlib.h>
int main() {
    char phrase[100];
    char phrase2[100];
    char phrase3[100];
    printf("donner une phrase : ");
    fgets(phrase, sizeof(phrase), stdin);
    int i=0 ;
    int mot=0;
    for (int i = 0; phrase[i] != '\0'; i++) {
        if (isspace(phrase[i])){
            mot++;
            phrase2[i] = toupper(phrase[i]);
        }
        else {
            phrase2[i] = phrase[i];
        }
    }
    phrase2[i] = '\0';
    for (int i = 0; phrase2[i] != '\0'; i++) {
        printf("%c", strcmp(phrase2[i]));
    }
    printf("le nombre de mots dans la phrase est : %d\n", mot);
    printf("la phrase en majuscule est : %s\n", phrase2);
    
    return 0;
    }
        

    