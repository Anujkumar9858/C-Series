#include<stdio.h>

int fac(int n);

int main(){
    printf("factorial is : %d", fac(4));
    return 0;
}

int fac(int n){
    if(n == 0){
        return 1;
    }
    int facNm1 = fac(n-1);
    int facN = facNm1 * n;
    return facN;
    
}