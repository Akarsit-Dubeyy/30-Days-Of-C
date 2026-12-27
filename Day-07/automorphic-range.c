#include <stdio.h>

int countNumber(int number){
    int remainder, count=0;

    while(number != 0){
        remainder = number % 10;
        count++;
        number = number / 10;
    }

    return count;
}

void isAutomorphic(int first, int second)
{
    int i, square, j;

    for (i = first; i <= second; i++){
        int divisor = 1;
        square = i * i;
        for(j=1; j<=countNumber(i); j++){
            divisor*=10;
        }
        if(square % divisor == i){
            printf("%d ", i);
        }
    }
}

int main(void)
{
    int first, second;

    printf("Enter First Number : ");
    scanf("%d", &first);

    printf("Enter Second Number : ");
    scanf("%d", &second);

    isAutomorphic(first, second);
    
    return 0;
}