#include<stdio.h>
int main(){
    int x,i;
    printf("enter a number:");
    scanf("%d",&x);

    for (i=1; i<x; i++)
    {
        if (2%i==0)
        {
            printf("not Prime number");
            break;
        }
    }
        if (i!=0)
        {
            printf("prime number");
        
    }
    return 0;
}