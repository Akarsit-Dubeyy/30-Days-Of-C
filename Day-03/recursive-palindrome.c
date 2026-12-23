#include <stdio.h>

int reverse(int number, int reversed){

    if(number == 0){
        return reversed;
    }

    reversed = reversed * 10 + number % 10;

    return reverse(number / 10, reversed);
}

int pallindrome(int number){
    
    if(reverse(number, 0) == number){
        return 1;
    }
    else{
        return 0;
    }
}

int main(void){
    int number;

    printf("Enter Number : ");
    scanf("%d", &number); 

    if(pallindrome(number) == 1){
        printf("Pallindrome");
    }
    else{
        printf("Not Pallindrome");
    }

    return 0;
}