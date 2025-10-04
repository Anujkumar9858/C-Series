#include<stdio.h>

    void add(){
        int x,y,z;
        printf("Enter any two number:");
        scanf("%d %d",&x,&y);
        z=x+y;
        printf("Addition is %d",z);
    }
   void  sub(){
        int x,y,z;
        printf("Enter any two number:");
        scanf("%d %d",&x,&y);
        z=x-y;
        printf("Subtraction is %d",z);
    }
   void mul(){
        int x,y,z;
        printf("Enter any two number:");
        scanf("%d %d",&x,&y);
        z=x*y;
        printf("multiplication is %d",z);
    }

    int main(){ 
    int ch;
    printf("press 1, Addition\n");
    printf("press 2, Subtraction\n");
    printf("press 3, Multiplication\n");
    printf("press 4,Exit\n");
    printf("Enter your choice\n");
    scanf("%d",&ch);

switch(ch)
{
case 1:{ 
    add();
    break;
}
case 2:{ 
    sub();
    break;
}
case 3:{ 
    mul();
    break;
}
case 4:{
    exit(0);
    break;
}
default:{ 
printf("Wrong input:");
    
}
}
return 0;
}