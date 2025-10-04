#include<stdio.h>
struct student
{
    int roll_number;
    float per;
    int marks;
    char name[10];
};

int main(){
    struct student s1;
    {
        printf("Enter a roll_number, per, marks, name:");
        scanf("%d %f %d %s",&s1.roll_number,&s1.per,&s1.marks,s1.name);
        printf("%d %f %d %s",s1.roll_number,s1.per,s1.marks,s1.name);
    };
    
   

    return 0;
}