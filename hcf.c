#include<stdio.h>
int main(){
    int a,b,i;
    printf("Enter any two number:");
    scanf("%d %d",&a,&b);

    for (i=a<b?a:b; i>0; i--)
    {
        if(a%i==0 && b%i==0);
        printf("hcf is %d",i);
        break;
    }
    
    return 0;
}