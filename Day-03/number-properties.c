#include <stdio.h>

int calcProduct(int number){
    int digit, product = 1;

    while(number!=0){
        digit = number % 10;
        product = product * digit;
        number = number / 10;
    }

    return product;
}

int calcSum(int number){
    int digit, sum = 0;

    while(number!=0){
        digit = number % 10;
        sum =  sum + digit;
        number = number / 10;
    }

    return sum;
}

int compare(int sum, int product){
    if(sum == product){
        return 1;
    }
    else{
        return 0;
    }
}

int main(void){
    int number, sum, product;

    printf("Enter Number : ");
    scanf("%d", &number);

    sum = calcSum(number);
    product = calcProduct(number);

    printf("Sum : %d \n", sum);
    printf("Product : %d \n", product);

    if(compare(sum, product) == 1){
        printf("Result : Equal");
    }
    else{
        printf("Result : Not Equal");
    }

    return 0;
}