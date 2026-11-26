#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a,b ;
// int d
    float d;
    printf("donne un entier");
    scanf("%d",&a);
    printf("donne un autre entier");
    scanf("%d",&b);
//d=a/b;
    d = (float)a/b;
//printf("b divise a est egal %d",d)
    printf("b divise a est egal %f",d);
    return 0;
}
