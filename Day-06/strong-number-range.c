#include <stdio.h>

int factorial(int number)
{
    int i, fact = 1;

    for (i = 1; i <= number; i++)
    {
        fact = fact * i;
    }

    return fact;
}

void isStrongnumber(int first, int second)
{
    int i, number, remainder, sum;

    for (i = first; i <= second; i++)
    {

        number = i;
        sum = 0;
        if (i == 0)
        {
            continue;
        }
        else
        {
            while (number != 0)
            {
                remainder = number % 10;
                sum = sum + factorial(remainder);
                number = number / 10;
            }

            if (sum == i)
            {
                printf("%d ", i);
            }
        }
    }
}

int main(void)
{
    int first, second;

    printf("Enter Number : ");
    scanf("%d", &first);

    printf("Enter Second Number : ");
    scanf("%d", &second);

    isStrongnumber(first, second);

    return 0;
}