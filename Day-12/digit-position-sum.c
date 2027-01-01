#include <stdio.h>

int sumEvenPosition(int number){
    int remainder, position=0, sum=0;

    while(number != 0){
        remainder = number % 10;
        position++;
        if(position % 2 == 0){
            sum = sum + remainder;
        }
        number = number / 10;
    }

    return sum;
}

int sumOddPosition(int number){
    int remainder, position=0, sum=0;

    while(number != 0){
        remainder = number % 10;
        position++;
        if(position % 2 != 0){
            sum = sum + remainder;
        }
        number = number / 10;
    }

    return sum;
}

int main(void){
    int number;

    printf("Enter Number : ");
    scanf("%d", &number);

    printf("Sum at Even Positions : %d \n", sumEvenPosition(number));
    printf("Sum at Odd Positions : %d", sumOddPosition(number));

    return 0;
}