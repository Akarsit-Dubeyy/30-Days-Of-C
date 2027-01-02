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

int digitProduct(int number){
    int remainder, product=1;

    while(number!=0){
        remainder = number % 10;
        product = product * remainder;
        number = number / 10;
    }

    return product;
}

int calculateDifference(int number){
    int sum = digitSum(number); 
    int product = digitProduct(number);

    if(sum > product){
        return sum - product;
    }
    else if(product > sum){
        return product - sum;
    }
    else{
        return 0;
    }

}

int main(void){
    int number;

    printf("Enter Number : ");
    scanf("%d", &number);

    printf("Digit Sum : %d \n", digitSum(number));
    printf("Digit Product : %d \n", digitProduct(number));
    printf("Difference : %d", calculateDifference(number));

    return 0;
}