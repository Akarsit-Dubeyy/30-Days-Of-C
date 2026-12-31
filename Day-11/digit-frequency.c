#include <stdio.h>

int countdigit(int number, int search){
    int remainder, count=0;

    if(number == 0 && search == 0){
        return 1;
    }
    
    while(number!=0){
        remainder = number % 10;
        if (remainder == search){
            count++;
        }
        number = number / 10;
    }

    return count;
}

int main(void){
    int number, search;

    printf("Enter Number : ");
    scanf("%d", &number);

    printf("Enter Digit To Search : ");
    scanf("%d", &search);

    if(search < 0 || search > 9){
        printf("Invalid Digit");
    }
    else{
        printf("Digit %d Appeared %d Times", search, countdigit(number, search));
    }

    return 0;
}