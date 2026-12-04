/*
Write user-defined functions for (a) calculating factorial, (b) checking prime number, and (c) swapping two numbers.*/

/*
/*
  
#include <stdio.h>

int factorial(int n)
{
    int fact = 1, i;

    for(i = 1; i <= n; i++)
    {
        fact = fact * i;
    }

    return fact;
}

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

void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main()
{
    int n, a, b;

    printf("Enter a number for factorial: ");
    scanf("%d", &n);

    printf("Factorial: %d\n", factorial(n));

    printf("\nEnter a number to check prime: ");
    scanf("%d", &n);

    if(checkPrime(n))
        printf("Prime number\n");
    else
        printf("Not a prime number\n");

    printf("\nEnter two numbers: ");
    scanf("%d %d", &a, &b);

    swap(&a, &b);

    printf("After swapping:\n");
    printf("First number: %d\n", a);
    printf("Second number: %d\n", b);

    return 0;
}
*/
