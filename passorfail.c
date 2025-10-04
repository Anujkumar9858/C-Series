#include<stdio.h>
int main(){
    int mark;
    printf("enter marks");
    scanf("%d",&mark);
    if(mark >= 30){
        printf("student is pass");
    } 
    else{
        printf("student is fail");
    }
    return 0;
}