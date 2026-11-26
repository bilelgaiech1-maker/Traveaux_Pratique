#include <stdio.h>
#include <stdlib.h>

#define MAX_SIZE 100

int main() {
    int mat[MAX_SIZE][MAX_SIZE];
    int n, m;
    int maxVal, maxRow, maxCol;

    printf("Enter le nombre de rangees (n): ");
    scanf("%d", &n);
    printf("Enter le nombre de colones (m): ");
    scanf("%d", &m);

    printf("Enter les elements de matrix:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            scanf("%d", &mat[i][j]);
        }
    }

    printf("\nMatrix oroginal:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            printf("%d ", mat[i][j]);
        }
        printf("\n");
    }

    maxVal = mat[0][0];
    maxRow = 0;
    maxCol = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (mat[i][j] > maxVal) {
                maxVal = mat[i][j];
                maxRow = i;
                maxCol = j;
            }
        }
    }

    printf("\nle valeur maximum: %d en (%d, %d)\n", maxVal, maxRow, maxCol);
    int temp = 0;
    int k = 0;
    int tab[MAX_SIZE * MAX_SIZE];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            tab[k] = mat[i][j];
            k++;
        }
    }
    for (int i = 0; i < n * m; i++) {
        for (int j = i + 1; j < n * m; j++) {
            if (tab[i] > tab[j]) {
                temp = tab[i];
                tab[i] = tab[j];
                tab[j] = temp;
            }
        }
    }
    printf("\nmatrice apres tri :\n");
    k = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            mat[i][j] = tab[k];
            k++;
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            printf("%d ", mat[i][j]);
        }
        printf("\n");
    }
    return 0;
}