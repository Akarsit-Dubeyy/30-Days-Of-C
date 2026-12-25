#include <stdio.h>

int BinarytoDecimal(int number){
    int remainder = 0, decimal = 0, place = 1;

    while(number != 0){
        remainder = number % 10;
        decimal = decimal + remainder * place;
        place *= 2;
        number = number / 10;
    }

    return decimal;
}

int main(void){
    int number;

    printf("Enter Number : ");
    scanf("%d", &number);

    printf("Binary To Decimal Conversion : %d", BinarytoDecimal(number));

    return 0;
}