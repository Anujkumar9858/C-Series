#include<stdio.h>
void goodbye();
void hello();
int main(){
    printf("goodbye");
    printf("hello");
    printf("goodbye"); 

    return 0;
}

void goodbye(){
    printf("goodbye\n");

}

void hello(){
    printf("hello\n");
}