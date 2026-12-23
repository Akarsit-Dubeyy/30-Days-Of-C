#include <stdio.h>

#include <stdio.h>

int reverse(int number, int reversed){

    if(number == 0){
        return reversed;
    }

    reversed = reversed * 10 + number % 10;

    return reverse(number / 10, reversed);
}

int main(void){
    int number;

    printf("Enter Number : ");
    scanf("%d", &number);

    printf("Reverse : %d", reverse(number, 0));

    return 0;
}