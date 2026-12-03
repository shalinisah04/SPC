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
    */



/*
#include <stdio.h>

int main()
{
    int n;
    scanf("%d",&n);
    int mid=(n/2)+1;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if(i==mid || j==mid){
                printf("*");
            }
            else{
                if(j<mid){
                    printf(" ");
                }
            }
    }
        printf("\n");
    }
    
    return 0;
}*/
    return 0;
}*/
