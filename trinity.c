#include<stdio.h>
#include<conio.h>
void main()
{
    int a[5],top=-1,ch,i;
    clrscr();
    do
    {
        /* code */
        printf("\n1-Push");
        printf("\n2-Pop");
        printf("\n3-Show");
        printf("\n0-Exit");
        printf("\nEnter your choice");
        scanf("%d",&ch);
        switch(ch)
        {
        case 1: if(top==4)
        {
            printf("\n stack Overflow");
        }
        else
        {
            top++;
            printf("\nEnter element");
            scanf("%d",&a[top]);
        }
        break;
        case 2: if(top==-1)
        {
            printf("\nStack underflow");
        }
        else
        {
            printf("\nDeleted element=%d",a[top]);
            top--;
        }
        break;
        case 3:if(top==-1)
        {
            printf("\n Stack is empty");
        }
        else
        {
            for(i=0;i<=top;i++)
            {
                printf("\n%d",a[i]);
            }

            
        }break;
        case 0: printf("\nExit");
        break;
        default: printf("\nInvalid choice");
        
        }
    } while (ch!=0);
    getch();
    
}