#include <stdio.h>

int decimalToBinary(int number){ // 10
    int binary = 0, place=1, digit;

    while(number!=0){
        digit = number % 2;
        binary = binary + digit * place;
        place = place * 10;
        number = number / 2;
    }

    return binary;

}

int main(void){
    int number;

    printf("Enter Number : ");
    scanf("%d", &number);

    printf("%d", decimalToBinary(number));

    return 0;
}