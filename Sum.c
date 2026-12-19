#include <stdio.h>
/* This program computes a product */
int main () {
    int b;
    printf("Entrez une valeur : ");
    scanf("%d", &b);
    int res = 0;
    while ( b > 0) {
        res = res + b;
        b = b - 1;
    }
    printf ( " Résultat : %d \n " , res ) ;
    return 0;
}