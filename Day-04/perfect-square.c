#include <stdio.h>

int perfectsquare(int number){
    int i;

    if(number < 0){
        return 0;
    }
    
    for(i=0; i<=number; i++){
        if(i * i == number){
            return 1;
        }
    }

    return 0;
}

int main(void){

    int number;

    printf("Enter Number : ");
    scanf("%d", &number);

    if(perfectsquare(number) == 1){
        printf("Perfect Square");
    }
    else{
        printf("Not Perfect Square");
    }

    return 0;
}