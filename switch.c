#include<stdio.h>
#include<math.h>
int main(){
    int ch,a,b,c;
    printf("press 1, Addition\n");
    printf("press 2, Subtraction\n");
    printf("press 3, Multiplication\n");
    printf("Enter your choice:\n");
    scanf("%d",&ch);

    switch (ch){
    case 1:{ 
    printf("Enter any two number");
    scanf("%d %d",&a,&b);
    c=a+b;
    printf("Addition is %d",c);
        break;
    }

    case2:{ 
    printf("Enter any two number:");
    scanf("%d %d",&a,&b);
    c=a-b;
    printf("Subtraction is %d",c);
    break;
        
    }
    case3:{ 
    printf("Enter any two number:");
    scanf("%d %d",&a,&b);
    c=a*b;
    printf("Multiplication is %d",c);
    break;
        
    }
    default :{
        printf("wrong input");
    }

  }

   return 0;
}