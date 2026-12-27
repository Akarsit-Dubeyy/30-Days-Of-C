#include <stdio.h>

int digitSum(int number){
    int remainder, sum = 0;

    while (number != 0)
    {
        remainder = number % 10;
        sum = sum + remainder;
        number = number / 10;    
    }

    return sum;
    
}

void isHarshad(int first, int second){
    int i;

    for(i=first; i<=second; i++){
        if(i==0){
            continue;
        }
        else{
        if(i % digitSum(i) == 0){
            printf("%d ", i);
            }
        }
    }
}

int main(void){
    int first, second;

    printf("Enter First Number : ");
    scanf("%d", &first);

    printf("Enter Second Number : ");
    scanf("%d", &second);

    isHarshad(first, second);

    return 0;
}