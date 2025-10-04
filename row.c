#include<stdio.h>
int main(){ 
    int i,j,a;
    printf("Enter a number:");
    for (i=0; i<4; i++)
    {
        for (j=0; j<4; j++)
        {
            printf("%d ", &a[i][j]);
        }
        
    }
    
    return 0;
}