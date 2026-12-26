#include <stdio.h>

int countDigit(int number){
    int count=0;

    while(number != 0){
        count++;
        number = number / 10;
    }

    return count;
}

void printDigit(int number){
    if(number == 0){
        printf("Zero ");
    }
    else if(number == 1){
        printf("One ");
    }
    else if(number == 2){
        printf("Two ");
    }
    else if(number == 3){
        printf("Three ");
    }
    else if(number == 4){
        printf("Four ");
    }
    else if(number == 5){
        printf("Five ");
    }
    else if(number == 6){
        printf("Six ");
    }
    else if(number == 7){
        printf("Seven ");
    }
    else if(number == 8){
        printf("Eight ");
    }
    else if(number == 9){
        printf("Nine ");
    }
}

void reverse(int number){
    int i, remainder, rev=0, originalcount=countDigit(number), reversecount=0;

    while(number != 0){
        remainder = number % 10;
        rev = rev * 10 + remainder;
        reversecount = countDigit(rev);
        number = number / 10;
    }

    int missingzero = originalcount - reversecount;

    while (rev !=0)
    {
        remainder = rev % 10;
        printDigit(remainder);
        rev = rev / 10;
    }

    for(i=1; i<=missingzero; i++ ){
        printDigit(0);
    }
}

int main(void){
    int number;

    printf("Enter Number : ");
    scanf("%d", &number);

    if(number == 0 ){
        printf("Zero");
    }
    else{
    reverse(number);
    }

    return 0;
}