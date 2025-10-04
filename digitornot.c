#include<stdio.h>
#include<conio.h>
int main(){  

    int Ch;
    printf("Enter Character: ");
    scanf("%C", &Ch);

    if(Ch>= '0' && Ch<= '9'){ 
        printf("%C digit.", Ch);
}
else {
    printf("%C is not a digit.", Ch);
}
return 0;
}