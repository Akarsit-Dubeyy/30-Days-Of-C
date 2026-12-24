#include <stdio.h>

int gcd(int first, int second){// 48 18
    if(second == 0){
        return first;
    }

    return gcd(second, first%second);
}

int main(void){
    int first, second;

    printf("Enter First Number : ");
    scanf("%d", &first);

    printf("Enter Second Number : ");
    scanf("%d", &second);

    printf("Gcd : %d", gcd(first, second));

    return 0;
}