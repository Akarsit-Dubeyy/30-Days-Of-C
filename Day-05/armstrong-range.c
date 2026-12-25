#include <stdio.h>

int countDigits(int number){
    int remainder, count = 0;

    while(number != 0){
        remainder = number % 10;
        count++;
        number = number / 10;
    }

    return count;
}

int armStrong(int number){
    int remainder = 0, sum = 0, i, pow = countDigits(number);
    
    while (number != 0)    
    {
        int arm = 1;
        remainder = number % 10;

        for(i = 1; i <= pow; i++){
            arm *= remainder;
        }

        sum += arm;
        number = number / 10;
    }

    return sum;
    
}

void isArmstrong(int first, int second){
    int i;

    for (i = first; i <= second; i++)
    {
        if(armStrong(i) == i){
            printf("%d  ", i);
        }
    }
}

int main(void){
    int first, second;

    printf("Enter First Number : ");
    scanf("%d", &first);

    printf("Enter Second Number : ");
    scanf("%d", &second);

    isArmstrong(first, second);

    return 0;
}