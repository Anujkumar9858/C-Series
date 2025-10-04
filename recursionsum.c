#include<stdio.h>
int main(){
  int num, sum = 0,rem,i;
 printf("enter any number\n");
 scanf("%d", &num);

 for (i = 0; i <= num; i++){
  rem = num % 10;
  sum = sum + rem;
  num = num/10;
 }
 printf("%i",sum);

    return 0;
}


