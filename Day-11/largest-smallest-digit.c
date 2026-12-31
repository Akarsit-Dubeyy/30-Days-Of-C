#include <stdio.h>

int findSmallestDigit(int number){
    int remainder, largest, smallest;

    remainder = number % 10;
    largest = remainder;
    smallest = remainder;

     while(number != 0){
        remainder = number % 10;
        if(remainder > largest){
            largest = remainder;
        }
        if(remainder < smallest){
            smallest = remainder;
        }

        number = number / 10;
    }

    return smallest;
}

int findLargestDigit(int number){
    int remainder, largest, smallest;

    remainder = number % 10;
    largest = remainder;
    smallest = remainder;

    while(number != 0){
        remainder = number % 10;
        if(remainder > largest){
            largest = remainder;
        }
        if(remainder < smallest){
            smallest = remainder;
        }

        number = number / 10;
    }

    return largest;
}

int main(void){
    int number;

    printf("Enter Number : ");
    scanf("%d", &number);

    printf("Largest Digit : %d \n", findLargestDigit(number));
    printf("Smallest Digit : %d", findSmallestDigit(number));

    return 0;
}