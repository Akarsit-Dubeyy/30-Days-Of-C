#include <stdio.h>

int sumDivisor(int number){
    int i, sum=0;

    for(i=1; i<number; i++){
        if(number % i == 0){
            sum = sum + i;
        }
    }

    return sum;
}

int classifyNumber(int number){
    int final = sumDivisor(number);
    if(final == number){
        return 1;
    }
    if(final > number){
        return 2;
    }
    if(final < number){
        return 3;
    }
}

int main(void){
    int number;

    printf("Enter Number : ");
    scanf("%d", &number);

    if(classifyNumber(number) == 1){
        printf("Perfect Number");
    }
    else if(classifyNumber(number) == 2){
        printf("Abundant Number");
    }
    else if(classifyNumber(number) == 3){
        printf("Deficient Number");
    }
    else{
        printf("Invalid Input");
    }

    return 0;
}