#include <stdio.h>

int digitSum(int number){
    int remainder, sum = 0;

    while(number!=0){
        remainder = number % 10;
        sum = sum + remainder;
        number = number / 10;
    }

    return sum;

}

int isPrime(int number){
    int sum = digitSum(number), i;

    if(sum == 2){
        return 1;
    }
    if(sum < 2){
        return 0;
    }

    for(i=2; i<sum; i++){
        if(sum % i == 0){
            return 0;
        }
    }

    return 1;
}

int main(void){
    int number;

    printf("Enter Number : ");
    scanf("%d", &number);

    printf("Sum Of Digits : %d \n", digitSum(number));

    if(isPrime(number) == 1){
        printf("Digit Sum is Prime");
    }
    else{
        printf("Digit Sum is Not Prime");
    }

    return 0;
}