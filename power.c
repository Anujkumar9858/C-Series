#include<stdio.h>
int main(){
    int x,y,i,s=1;
    printf("Enter a number:");
    scanf("%d",&x);
    printf("Enter a power");
    scanf("%d",&y);

    for(i=1; i<=y; i++){
       s=s*x;
    }
    printf("power is %d",s);
    return 0;
}