#include <stdio.h>
int main() {
    int j;
    float s = 1;
    printf("Rang de calcul :");
    scanf("%d",&j);
    for (int i=0;i<j;i++) {
        printf("%d \n", i);
        printf("Valeur de s : %f \n", s);
        s=2*s+1;
    }
    return 0;
}