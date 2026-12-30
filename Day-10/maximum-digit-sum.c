#include <stdio.h>

int digitSum(int number){
    int remainder, sum=0;

    while(number != 0){
        remainder = number % 10;
        sum = sum + remainder;
        number = number / 10;
    }

    return sum;
}

void compareDigitSum(int first, int second){
    int sum1 = digitSum(first);
    int sum2 = digitSum(second);

    if(sum1 == sum2){
        printf("Both Numbers Have Equal Digit Sums");
    }
    else if(sum1 > sum2){
        printf("First Number Have Greater Digit Sum");
    }
    else{
        printf("Second Number Have Greater Digit Sum");
    }
}

int main(void){
    int first, second;

    printf("Enter First Number : ");
    scanf("%d", &first);

    printf("Enter Second Number : ");
    scanf("%d", &second);

    printf("First Digit Sum : %d \n", digitSum(first));
    printf("Second Digit Sum : %d \n", digitSum(second));

    compareDigitSum(first, second);

    return 0;
}