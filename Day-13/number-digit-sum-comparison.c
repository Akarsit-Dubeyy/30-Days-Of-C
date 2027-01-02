#include <stdio.h>

int digitSum(int number){
    int remainder, sum=0;

    while(number != 0){
        remainder = number % 10;
        sum = sum +  remainder;
        number = number / 10;
    }

    return sum;
}

void compareDigitSum(int first, int second){
    int sum1 = digitSum(first);
    int sum2 = digitSum(second);

    if(sum1 > sum2){
        printf("First Number has a greater digit sum");
    }
    else if(sum2 > sum1){
        printf("Second Number has a greater digit sum");
    }
    else{
        printf("Both Digit Have Equal Sum");
    }
}

int main(void){
    int first, second;

    printf("Enter First Number : ");
    scanf("%d", &first);

    printf("Enter Second Number : ");
    scanf("%d", &second);

    compareDigitSum(first, second);

    return 0;
}