#include<stdio.h>
int main(){
    int i,a,b;
    printf("Enter any two number:");
    scanf("%d %d",&a,&b);

    for (i=1; i<100; i++)
    {
        if (i%a==0 && i%b==0)
        {
            printf("lcm is %d",i);
            break;
        }
        
    }
    
    return 0;
}