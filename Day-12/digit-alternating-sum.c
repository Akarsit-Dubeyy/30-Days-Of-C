#include <stdio.h>

int alternatingSum(int number){
    int remainder, count = 0, sum = 0; 

    while(number != 0){
        remainder = number % 10;
        count++;
        if(count % 2 != 0){
            sum = sum + remainder;
        }
        if(count % 2 == 0){
            sum = sum - remainder;
        }
        number = number / 10;
    }

    return sum;
}

int main(void){
    int number;

    printf("Enter Number : ");
    scanf("%d", &number);

    printf("Alternating Sum : %d", alternatingSum(number));

    return 0;
}