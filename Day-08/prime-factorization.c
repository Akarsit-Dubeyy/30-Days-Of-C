#include <stdio.h>

void primeFactorization(int number){
    int i;

    for(i=2; i<=number; ){
        if(number % i == 0){
            printf("%d ", i);
            number = number / i;
        }
        else{
            i++;
        }
    }
}

int main(void){
    int n;

    printf("Enter Number : ");
    scanf("%d", &n);

    primeFactorization(n);

    return 0;
}