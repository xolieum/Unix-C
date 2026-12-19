#include<stdio.h>

int main(int argc, char* argv[]) {

    int a = 0;
    float f;
    char s[50];
    //r c'est le NOMBRE d'arguments lus correctement
    //ici s est dÃ©jÃ  un pointeur (vers la premiÃ¨re case du tableau)
    int r = scanf("%d %f %s", &a, &f, s);

    printf("r=%d, a=%d, f=%f, s=%s\n", r, a, f, s);

    return 0;
}
