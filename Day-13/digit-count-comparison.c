#include <stdio.h>

int countDigit(int number){
    int count = 0;

    while(number!=0){
        count++;
        number = number / 10;
    }
    
    return count;
}

void compareDigitCount(int first, int second){
    int count1 = countDigit(first);
    int count2 = countDigit(second);

    if(count1 > count2){
        printf("First Number has more digits");
    }
    else if(count2 > count1){
        printf("Second Number has more digits");
    }
    else{
        printf("Both numbers have equal digits");
    }
    
}

int main(void){
    int first, second;

    printf("Enter First Number : ");
    scanf("%d", &first);

    printf("Enter Second Number : ");
    scanf("%d", &second);

    compareDigitCount(first, second);

    return 0;
}