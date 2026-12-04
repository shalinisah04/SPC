/*
Write program to Display Prime Numbers Between Intervals Using
Function.
*/
/*

#include <stdio.h>

int checkPrime(int n)
{
    int i;

    if(n < 2)
        return 0;

    for(i = 2; i < n; i++)
    {
        if(n % i == 0)
            return 0;
    }

    return 1;
}

int main()
{
    int start, end, i;

    printf("Enter starting and ending interval: ");
    scanf("%d %d", &start, &end);

    printf("Prime numbers are: ");

    for(i = start; i <= end; i++)
    {
        if(checkPrime(i))
            printf("%d ", i);
    }

    return 0;
}
*/
