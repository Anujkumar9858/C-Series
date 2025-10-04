// #include<conio.h>
// #include<math.h>
// #include<stdio.h>
// int main()
// {
//     char name[30];
//     int a,b,c,d;
//     printf("Enter your name:");
//     scanf("%s",&name);
   
//     printf("Welcome ,you are playing text-based adventure game\n");
//     printf("you have nothing and you saw a ravager, choose 1 option\n");
//     printf("1. Run away \n-2. Kill him\n");
//     printf("Enter your choice: \n");
//     scanf("%d",&a);
//     switch(a)
//     {
//     case 1: printf("you survived\n");
//             break;
//     case 2: printf("you died\n");
//             return;

//     default:
//         printf("oops you pressed wrong button\n");
//     }
//     printf("now,you have 2 way, Choose 1 option\n");
//     printf("1. Left, there is mountain infront of you\n2.Right, there is river infront of you\n");
//     printf("Enter your choice:\n");
//     scanf("%d",&b);

//     switch(b)
//     {
//     case 1: printf("Now, you are top of the mountain\n");
//             break;
//     case 2: printf("Now, you are died drowning in the river\n");
//             return;
//     default:
//         printf("oops you pressed wrong button\n");
//     }

//     printf("Now, you have two option, choose 1 option\n");
//     printf("1. Back, you will go down the mountain.\n 2. Jump off the mountain.\n");
//     printf("Enter your choice:\n");
//     scanf("%d", &c);
//     switch(c)
//     {
//     case 1: printf("Now, you are survived\n");
//             break;
//     case 2: printf("Now, you are died Jump off mountain\n");
//             return;
//     default:
//         printf("oops you pressed wrong button\n");
//     }

//     printf("Now, you have 2 way:\n");
//     printf("1. Left, way to go home \n 2. Right, jungli janwar\n");
//     printf("Enter your choice:\n");
//     scanf("%d", &d);
//     switch(d)
//     {
//     case 1: printf("Welcome back to your family \n");
//             break;
//     case 2: printf("Now, you are died in forest\n");
//             return;
//     default:
//         printf("oops you pressed wrong button\n");
//     }
    
//     return 0;  
// }

#include<conio.h>
#include<math.h>
#include<stdio.h>
#include<cstdlib>
int main()
{
    char name[30];
    int a,b,c,d;
    printf("Enter your name:");
    scanf("%s",&name);
   
    printf("Welcome ,you are playing text-based adventure game\n");
    printf("you have nothing and you saw a ravager, choose 1 option\n");
    printf("1. Run away \n-2. Kill him\n");
    printf("Enter your choice: \n");
    scanf("%d",&a);
    switch(a)
    {
    case 1: printf("you survived\n");
            break;
    case 2: printf("you died\n");
            exit(0);
           
    default:
        printf("oops you pressed wrong button\n");
    }
    
    printf("now,you have 2 way, Choose 1 option\n");
    printf("1. Left, there is mountain infront of you\n2.Right, there is river infront of you\n");
    printf("Enter your choice:\n");
    scanf("%d",&b);
  switch(b)
    {
    case 1: printf("Now, you are top of the mountain\n");
            break;
    case 2: printf("Now, you are died drowning in the river\n");
            exit(0);
    default:
        printf("oops you pressed wrong button\n");
    }

    printf("Now, you have two option, choose 1 option\n");
    printf("1. Back, you will go down the mountain.\n 2. Jump off the mountain.\n");
    printf("Enter your choice:\n");
    scanf("%d", &c);
    switch(c)
    {
    case 1: printf("Now, you are survived\n");
            break;
    case 2: printf("Now, you are died Jump off mountain\n");
            exit(0);
    default:
        printf("oops you pressed wrong button\n");
    }

    printf("Now, you have 2 way:\n");
    printf("1. Left, way to go home \n 2. Right, jungli janwar\n");
    printf("Enter your choice:\n");
    scanf("%d", &d);
    switch(d)
    {
    case 1: printf("Welcome back to your family \n");
            break;
    case 2: printf("Now, you are died in forest\n");
            exit(0);
    default:
        printf("oops you pressed wrong button\n");
    }
    
    return 0;
}