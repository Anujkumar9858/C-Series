#include<stdio.h>
int main(){
    int x,y,s=0;
    printf("Enter a number:");
    scanf("%d",&x);
    while (x!=0)
    {
        y=x%10;
        s=s+y;
        x=x/10;
    }
    printf("addition is %d",y);
    
    return 0;
}