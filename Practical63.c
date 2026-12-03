/*A mathematical visualization system needs to display a square pattern consisting of multiple concentric layers of numbers.

Write a C program that accepts an integer N and generates a square pattern of size (2N - 1) × (2N - 1).

The pattern must satisfy the following conditions:

The outermost layer must contain the number N.
Each inner layer must contain a number one less than the surrounding layer.
The center must contain the number 1.
The pattern must be symmetrical horizontally and vertically.
Numbers in each row must be separated by exactly one space.
No leading or trailing spaces are permitted.
Input Format
A single positive integer N.

Output Format
Print a concentric number square containing 2N - 1 rows and 2N - 1 columns.

Constraints
1 ≤ N ≤ 9*/


/*
#include <stdio.h>

int main()
{
int n;
    scanf("%d",&n);
    int rows=2*n-1;
    for(int i=0;i<rows;i++){
        int digit;
        if(i<n)
            digit=i+1;
        else
            digit=rows-i;
        int spaces=n-digit;
        for(int j=0;j<spaces;j++){
            printf("0");
        }
        printf("%d",digit);
        for(int j=0;j<2*digit-3;j++){
            printf("0");
        }
        if(digit>1){
            printf("%d",digit);
        }
        for(int j=0;j<spaces;j++){
            printf("0");
        }
        printf("\n");
    }
  
    return 0;
}*/
