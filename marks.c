#include<stdio.h>
int main(){
    int marks[5], i, s=0;
    printf("Enter marks of 5 subject");
    for ( i = 0; i < 5; i++)
    {
        scanf("%d",&marks[i]);
    }
    for (i = 0; i < 5; i++)
    {
        s=s+marks[i];
    }
    printf("total marks is %d",s);
    
     return 0;
}