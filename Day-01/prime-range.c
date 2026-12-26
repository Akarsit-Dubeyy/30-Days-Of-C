#include <stdio.h>

int isPrime(int number){

    int i;

    if(number == 2){
        return 1;
    }
    
    if(number < 2){
        return 0;
    }
    
    for(i=2; i<number; i++){ 
        if(number % i == 0){ 
            return 0;
        }
    }

    return 1;
}

void printPrime(int starting, int ending){

    if (ending < starting){
        printf("Not Valid input! \n");
        return;
    }
    
    while(starting <= ending){

        if(isPrime(starting) == 1){
            printf("%d ", starting);
        }
        starting++;

    }

    return;

}

int main(void){
    int starting, ending;

    printf("Enter Starting Number : ");
    scanf("%d", &starting);

    printf("Enter Ending Nmber : ");
    scanf("%d", &ending);

    printPrime(starting, ending);

    return 0;
}