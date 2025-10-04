#include<stdio.h>

int main(){
    int i,n;
    int a[11];
    printf("Enter a number");
    scanf("%d",&n);
    for ( i=0; i<11; i++)
    {
        a[i]=n*i;
        printf("%d\n",a[i]);
        
    }
    
    return 0;
}