#include <stdio.h>
double d = 3;  
double polynome(double x) {
    double a =0;
    a = x*x*x+3*x*x+x+1;
    return a;
}
int main(){
    printf("Valeur de P(x) : %lg \n", polynome(d));
    return 0;
}