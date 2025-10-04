#include<stdio.h>
int main(){
    int num1, num2, num3, sum;
    float ave;
    printf("Enter  first number = ");
    scanf("%d", &num1);
    printf("Enter second number = ");
    scanf("%d", &num2);
    printf("Enter third number = ");
    scanf("%d", &num3);

    sum = num1 + num2 + num3;
    ave = sum / 3;
    printf("\n The sum of three numbers = %d", sum);
    printf("\n The ave of three numbers = %2f", ave);
    return 0;
    
}