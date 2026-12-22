#include <stdio.h>

int digitSum(int number){
    if(number == 0){
        return 0;
    }

    return number % 10 + digitSum(number / 10);
}

int main(void){
    int number;

    printf("Enter Number :");
    scanf("%d", &number);

    printf("Sum Of Digits : %d", digitSum(number));

    return 0;
}