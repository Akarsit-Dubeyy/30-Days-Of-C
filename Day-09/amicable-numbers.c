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

int isAmicable(int first, int second){
    int sum1 = sumDivisor(first);
    int sum2 = sumDivisor(second);

    if(sum1 == second && first != second){
        if(sum2 == first){
            return 1;
        }
        else{
            return 0;
        }
    }
    else{
        return 0;
    }
}

int main(void){
    int first, second;

    printf("Enter Number : ");
    scanf("%d", &first);

    printf("Enter Second Number : ");
    scanf("%d", &second);

    if(isAmicable(first, second) == 1){
        printf("Amicable Number !");
    }
    else{
        printf("Not Amicable Number !");
    }

    return 0;
}