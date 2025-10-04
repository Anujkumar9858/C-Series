#include<stdio.h>
#include<math.h>
int main(){
    // double n, squareroot;
    // printf("Enter any number : ");
    // scanf("%d", &n);

    // squareroot=sqrt(n);
    // printf("squareroot is: %d", n, squareroot);

    int a[10];
    int i;
    for(i=0; i<10; i++)
    {
        printf("Enter the value:");
        scanf("%d",&a[i]);
    }
    printf("Your inputted");
    for(i=0; i<10; i++)
    {
        printf("%d",a[i]);
    }
    return 0;
}