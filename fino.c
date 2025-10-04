#include<stdio.h>
int main(){
    int r,a=-1,b=1,c,i;
    printf("Enter a range:");
    scanf("%d",&r);
    for ( i = 0; i < r; i++)
    {
        
        c=a+b;
        printf("%d",&c);
        c=a;
        b=a;
    }
    
    return 0;
}