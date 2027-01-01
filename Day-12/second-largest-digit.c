#include <stdio.h>

int findSecondLargest(int number){
    int remainder, largest, secondlargest = -1;

    largest = number % 10;

    while(number != 0){
        remainder = number % 10;
        if(largest < remainder && secondlargest < remainder){
            secondlargest = largest;
            largest = remainder;
        }
        else if(remainder > secondlargest && remainder < largest){
           secondlargest = remainder;
        }
        number = number / 10;
    }

    return secondlargest;
}

int main(void){
    int number;

    printf("Enter Number : ");
    scanf("%d", &number);

    printf("Second Largest Number : %d", findSecondLargest(number));

    return 0;
}