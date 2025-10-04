#include<stdio.h>
#include<math.h>
int main(){
    double num,squareroot;
    printf("Enter any number = ");
    scanf("%d", &num);
    squareroot = sqrt(num);
    printf("number is %0.21f and its square root is: %0.21f", num,sqrt(num));

    return 0;
}