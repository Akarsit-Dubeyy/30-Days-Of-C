#include <stdio.h>

int prime(int number){
    int i;
    
    if(number == 1){
        return 0;
    }
    if(number == 2){
        return 1;
    }

    for(i=2; i<number; i++){
        if(number % i == 0){
            return 0;
        }
    }

    return 1;
}

void isPrime(int first, int second){
    int i;

    for(i=first; i<=second; i++){
        if(prime(i) && prime(i + 2) == 1){
            if(i+2 <= second){
            printf("(%d, %d) \n", i, i+2);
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

    isPrime(first, second);

    return 0;
}