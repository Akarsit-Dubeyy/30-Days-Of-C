#include <stdio.h>

int reverse(int number){
    int remainder, reverse = 0;
    
    while(number!=0){
        remainder = number % 10;
        reverse = reverse * 10 + remainder;
        number = number / 10;
    }

    return reverse;
}

int isPrime(int number){
    int rev=reverse(number), i;

    if(rev == 2){
        return 1;
    }
    if(rev < 2){
        return 0;
    }

    for(i=2; i<rev; i++){
        if(rev % i == 0){
            return 0;
        }
    }

    return 1;
}

int main(void){
    int number;

    printf("Enter Number : ");
    scanf("%d", &number);

    printf("Reversed Number : %d \n", reverse(number));
    
    int rev=reverse(number);

    if(isPrime(number) == 1){
        printf("%d is Prime", rev);
    }
    else{
        printf("%d is Not Prime", rev);
    }
    return 0;
}