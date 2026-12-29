#include <stdio.h>

int sumDivisor(int number){
    int i, sum=0;

    for(i=1; i<=number; i++){
        if(number % i == 0){
            sum = sum + i;
        }
    }

    return sum;
}

int isFriendly(int first, int second){
    int sum1 = sumDivisor(first);
    int sum2 = sumDivisor(second);
    float ratio1=0, ratio2=0;

    ratio1 = (float) sum1 / first;
    ratio2 = (float) sum2 / second;

    if(ratio1 == ratio2){
        return 1;
    }
    else{
        return 0;
    }
}

int main(void){
    int first, second;

    printf("Enter First Number : ");
    scanf("%d", &first);

    printf("Enter Second Number : ");
    scanf("%d", &second);

    if(isFriendly(first, second) == 1){
        printf("Friendly Pair!");
    }
    else{
        printf("Not Friendly Pair!");
    }

    return 0;
}