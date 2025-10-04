#include<stdio.h>

int calcpercentage(int science, int math, int sanskrit);

int main(){
   int science = 96;
   int math = 45;
   int sanskrit = 67;
   printf("percentage is : %d", calcpercentage (science, math, sanskrit));
    return 0;
}

int calcpercentage(int science, int math, int sanskrit){
    return((science + math + sanskrit)/3);
}