#include <stdio.h>

int countPrimeFactors(int number){
    int i, count=0;

    for(i=2; i<=number; ){
        if(number % i == 0){
            number = number / i;
            count++;
        }
        else{
            i++;
        }
    }

    return count;
}

int main(void){
    int number;

    printf("Enter Number : ");
    scanf("%d", &number);

    printf("Total Prime Factors : %d", countPrimeFactors(number));
    
    return 0;
}