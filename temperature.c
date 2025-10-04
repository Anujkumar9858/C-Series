#include<stdio.h>
int main(){
    int Tem;
    printf("Enter temperature");
    scanf("%d", &Tem);
    if(Tem >=26){
       printf("today temperature is Cold:" );
    }
    else{
        printf("today temperature is hot:");
    }

    return 0;
}