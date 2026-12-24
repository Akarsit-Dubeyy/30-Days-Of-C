#include <stdio.h>

int gcd(int first, int second){
    if(second == 0){
        return first;
    }

    return gcd(second, first%second);
}

int lcm(int first, int second){
    if(second == 0){
        return first;
    }

    return first * second / gcd(first, second);
}

int main(void){
    int first, second;

    printf("Enter First Number : ");
    scanf("%d", &first);

    printf("Enter Second Number : ");
    scanf("%d", &second);

    printf("LCM : %d", lcm(first, second));

    return 0;
}