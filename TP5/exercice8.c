#include<stdio.h>
#include<string.h>
#include<ctype.h>
#include<stdlib.h>
int main() {
    char phrase[100];
    char phrase2[100];
    printf("donner une phrase : ");
    fgets(phrase, sizeof(phrase), stdin);
    int i = 0;
    int j = 0;
    int esp= 0;
    for (i = 0; phrase[i] != '\0'; i++) {
        if (phrase[0] == ' ') {
            i++;
        }
        else{
            if (phrase[i] != ' ') {
                phrase2[j] = phrase[i];
                j++;
            }
            else {
                if (phrase[i+1] != ' ') {
                    phrase2[j] = ' ';
                    j++;
                }
                else {
                    i++;
                }
        }
        if (i == strlen(phrase) - 1) {
            phrase2[j] = '\0';
        }
    } 
    //phrase2[strlen(phrase2)] = '\0';
    
    }
    printf("la phrase corrige est : %s\n", phrase2);
        return 0;
}