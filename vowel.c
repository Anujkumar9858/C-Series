#include<stdio.h>
int main(){
    char c;
    printf("Enter a alphabet: ");
    scanf("%c",&c);

    if (c=='a' || c=='e' || c=='i' || c=='o' || c=='u' || c=='A' || c=='E' || c=='I' || c=='O' || c=='U'){
    printf("%d is vowel",c);
    }
    else{
        printf("%d is consonant",c);
    }

return 0;    
}