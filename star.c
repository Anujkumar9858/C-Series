#include<stdio.h>
int main(){
    int i,j;
    for (i = 0; i<=5; i++)
    {
        for ( j = 1; j<=i+2; j++)
        {
            if (j>=i)
            {
                printf("*");
                
            }
            else
            {
                printf(" ");
            }
            
           
        }
         printf("\n");
         
    }
    
        
    return 0;
}