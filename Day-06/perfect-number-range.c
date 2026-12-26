#include <stdio.h>

int perfectnumber(int number){
    int i, sum=0;

    for(i=1; i<number; i++){
        if(number % i == 0){
            sum = sum + i;
        }
    }

    return sum;
}

void isPerfect(int first, int second){
    int i;

    for(i=first; i<=second; i++){
        if(perfectnumber(i) == i){
            printf("%d ", i);
        }
    }
}

int main(void){
    int first, second;

    printf("Enter First Number : ");
    scanf("%d", &first);

    printf("Enter Second Number : ");
    scanf("%d", &second);

    isPerfect(first, second);

    return 0;
}