#include<stdio.h>
int main(){
    int x,y,s=0;
    printf("Enter a number:");
    scanf("%d",&x);
    while (x!=0)
    {
        y=x%10;
        s=(s*10)+y;
        x=x/10;
    }
    printf("%d",s);
    return 0;
}