#include<stdio.h>
int main(){
    int x,i;

    printf("Enter a number:");
    scanf("%d",&x);

    for (i = 1; i < x; i++)
    {
        if (i%x!=0)
        {
            printf("prime number");
            break;
        }
        else
        {
            printf("not prime number");
        }
        
        
    }
    
    return 0;
}