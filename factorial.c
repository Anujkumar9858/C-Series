#include<stdio.h>
int fact (int n){
    if (n==1)
    {
        return 1;
    }
    else
    {
        return n*fact(n-1);
    }
}
int main(){
    int r;
    r=fact(8);
    printf("factorial is %d",r);
    
    return 0;
}