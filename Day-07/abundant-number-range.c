#include <stdio.h>

int sumDivisor(int number){
    int i, divisor, sum = 0;

    for(i=1; i<number; i++){
        if(number % i == 0){
            divisor = i;
            sum = sum + divisor;
        }
    }

    return sum;
}

void isAbundant(int first, int second){
    int i;

    for(i=first; i<=second; i++){
        if(sumDivisor(i) > i){
            printf("%d ", i);
        }
    }
}

int main(void){
    int first, second;

    printf("Enter First Number : ");
    scanf("%d", &first);

    printf("Enter Second Number : ");
    scanf("%d", &second);

    isAbundant(first, second);

    return 0;
}