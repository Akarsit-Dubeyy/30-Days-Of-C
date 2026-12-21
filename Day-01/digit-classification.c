#include <stdio.h>

int sumEven(int n)
{
    int sum = 0, digit=0;

    while (n != 0){
        digit = n % 10;

        if (digit % 2 == 0){
            sum = sum + digit;
        }

        n = n / 10;
    }

    return sum;
}

int sumOdd(int n){
    int sum = 0, digit=0;

    while (n != 0){
        digit = n % 10;

        if (digit % 2 != 0){
            sum = sum + digit;
        }

        n = n / 10;
    }

    return sum;
}

int countEven(int n){
    int digit, count=0;

    while (n != 0){
        digit = n % 10;

        if (digit % 2 == 0){
            count++;
        }

        n = n / 10;
    }

    return count;
}

int countOdd(int n){
     int digit, count=0;

    while (n != 0){
        digit = n % 10;

        if (digit % 2 != 0){
            count++;
        }

        n = n / 10;
    }

    return count;
}

int main(void)
{
    int number;

    printf("Enter Number : ");
    scanf("%d", &number);

    printf("Sum Of Even Numbers : %d \n", sumEven(number));
    printf("Sum Of Odd Number : %d \n", sumOdd(number));
    printf("Even Number Count : %d \n", countEven(number));
    printf("Odd Number Count : %d", countOdd(number));

    return 0;
}