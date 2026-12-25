#include <stdio.h>

int decimalToBinary(int number){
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

    printf("Decimal To Binary Conversion : %d", decimalToBinary(number));

    return 0;
}