#include <stdio.h>

int power(int base, int exponent){

    if(exponent == 0){
        return 1;
    }

    return base * power(base, exponent-1);
}

int main(void){
    int base, exponent;
    
    printf("Enter Base : ");
    scanf("%d", &base);

    printf("Enter Exponent : ");
    scanf("%d", &exponent);

    printf("Power : %d \n", power(base, exponent));

    return 0;
}