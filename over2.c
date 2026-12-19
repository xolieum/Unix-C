#include <stdio.h>
int main(){
    char x = 120;
    printf("Value : %hhu \n", x);
    x += 120;
    printf("Value : %hhu \n", x);
    x = x-75;
    printf("Value : %hhu \n", x);
    x -= 87;
    printf("Value : %hhu \n", x);
    return 0;
}