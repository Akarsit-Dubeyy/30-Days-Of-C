#include <stdio.h>

int sumEvenDigit(int number){
    int remainder, sum=0;

    while(number!=0){
        remainder = number % 10;
        if(remainder % 2 == 0){
            sum = sum + remainder;
        }
        number = number / 10;
    }

    return sum;
}

int sumOddDigit(int number){
    int remainder, sum = 0;

    while(number != 0){
        remainder = number % 10;
        if(remainder % 2 != 0){
            sum = sum + remainder;
        }
        number = number / 10;
    }

    return sum;
}

int main(void){
    int number;

    printf("Enter Numbers : ");
    scanf("%d", &number);

    printf("Sum of Even Digits : %d \n", sumEvenDigit(number));
    printf("Sum of Odd Digits : %d", sumOddDigit(number));
    
    return 0;
}