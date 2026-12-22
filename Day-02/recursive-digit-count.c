#include <stdio.h>

int countDigits(int number){
    if(number == 0){
        return 0;
    }

    return 1 + countDigits(number/10);
}

int main(void){
    int number;

    printf("Enter Number : ");
    scanf("%d", &number);

    if(number == 0){
        printf("Total Digits : 1");
        return 0;
    }

    printf("Total Digits : %d", countDigits(number));

    return 0;
}