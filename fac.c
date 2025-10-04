#include<stdio.h>
int main(){
    int a,i,x=1;
    printf("Enter a number:");
    scanf("%d",&a);
    for (i=1; i <= 4; i++)
    {
        x=x*i;
    }
    printf("Factorial is %d",x);
    return 0;
}