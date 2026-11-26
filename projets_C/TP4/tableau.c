#include <stdio.h>
int main()
{
    int b;
    int c, max , min, i1=0 , i2=0;
    do{
        printf("donner le nombre de case");
        scanf("%d",&b);
    }while (b<=0);
    int tableau[b];
    for (int i=0 ; i<b ; i=i+1){
        printf("donner un entier");
        scanf("%d", &tableau[i]);
    }
    max=tableau[0];
    min=max;
    for (int p = 0; p < b; p=p+1) {
        if (tableau[p] > max) {
            max = tableau[p];
            i1 = p;
        }
        if (tableau[p] < min) {
            min= tableau[p];
            i2 = p;
        }
    }
    for (int j=0 ; j<b ; j=j+1){
        for (int k=j+1 ; k<b ; k=k+1){
            if (tableau[j]>tableau[k]){
                c=tableau[j];
                tableau[j]=tableau[k];
                tableau[k]=c;
            }
        }
    }
    printf("le maximun est %d d'indice %d\n",max,i1);
    printf("le minimum est %d d'indice %d\n ",min,i2);
    for (int l=0 ; l<b ; l=l+1){
        printf("%d ",tableau[l]);
    }
    printf("\n");
    return 0;
}