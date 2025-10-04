#include<stdio.h>
int main(){
    int x[3][3],y[3][3],z[3][3],i,j,row,column;
    printf("Enter a row:");
    scanf("%d",&row);
    printf("Enter a column:");
    scanf("%d",&column);
    for(i=0; i<row; i++)
    {
        for(j=0; j<column; j++)
        {
            scanf("%d",&x[i][j]);
        }
    }
    printf("Enter 2nd matrix:");
    for(i=0; i<row; i++)
    {
        for(j=0; j<column; j++)
        {
            scanf("%d",&y[i][j]);
        }   
    }
    for (i=0; i<row; i++)
    {
        for (j=0; j<column; j++)
        {
        z[i][j]=x[i][j]+y[i][j];
        }
    }
    for (i=0; i<row; i++)
    {
        for (j=0; j<column; j++)
        {
            printf("%d\n ",z[i][j]); 
        }
        printf("\n");
    }
    return 0;
}