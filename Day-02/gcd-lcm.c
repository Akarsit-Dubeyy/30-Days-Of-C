#include <stdio.h>

int lcm(int first, int second){
    int i, number;

    for(i=first; ; i++){
        if(i % first == 0 && i % second == 0){
            break;
        }
    }

    return i;

}

int gcd(int first, int second){
    int i, number;

    for(i=1; i<=first && i<= second; i++){
        if(first % i == 0 && second % i == 0){
                number = i;
        }
    }

    return number;

}

int main(void){
    int first, second;

    printf("Enter First Number : ");
    scanf("%d", &first);

    printf("Enter Second Number : ");
    scanf("%d", &second);

    printf("GCD Of Numbers : %d \n", gcd(first, second));
    printf("LCM Of Numbers : %d", lcm(first, second));

    return 0;
}