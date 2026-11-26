#include <stdio.h>

int main() {
    int i, j, value, nb0cc, n;
    do {
        printf("donner la taille du tableau : ");
        scanf("%d", &n);
    } while (n <= 0);
    int T[n];
    int TC[2 * n];
    for (i = 0; i < n; i++) {
        do {
            printf("donner la valeur de T[%d] : ", i);
            scanf("%d", &T[i]);
        } while ((T[i] != 0) && (T[i] != 1));
    }
    j = 0;
    nb0cc = 1;
    value = T[0];

    for (i = 1; i < n; i++) {
        if (T[i] == value) {
            nb0cc++;
        } else {
            TC[j++] = value;
            TC[j++] = nb0cc;
            value = T[i];
            nb0cc = 1;
        }
    }
    TC[j++] = value;
    TC[j++] = nb0cc;
    printf("\nTC = { ");
    for (i = 0; i < j; i++) {
        printf("%d ", TC[i]);
    }
    printf("}\n");

    return 0;
}