/*
Write a C program that reads N integers into an array and prints the second largest distinct element. If no such element exists (all elements are equal), print -1.

Input Format

First line: an integer N.
Second line: N space-separated integers.
Output Format

A single integer: the second largest distinct element, or -1.
Constraints

2 ≤ N ≤ 100
-10^4 ≤ element ≤ 10^4
Sample Input

6
12 35 1 10 34 1
Sample Output

34
Explanation: The largest element is 35 and the next largest distinct element is 34.
  */

/*
#include <stdio.h>
#include<limits.h>

int main()
{
int size;
    scanf("%d",&size);
    int arr[size];
    int max=INT_MIN;
    int slast=INT_MIN ;
    int flag=0;
    for(int i=0;i<size;i++){
        scanf("%d",&arr[i]);
        if(max<arr[i]) 
            max=arr[i];
    }
    for(int j=0;j<size;j++)
    {
        if(max!=arr[j] && slast<arr[j]){
            slast=arr[j];
            flag++;
        } 
    }
    if(flag==0){
printf("-1");
    }
    else
     printf("%d",slast);
  
    return 0;
}
*/
