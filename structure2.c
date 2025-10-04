#include<stdio.h>
struct book
{
    int b_id;
    float b_price;

};

int main(){
    struct book b1,b2;
    b1.b_id=1;
    b1.b_price=71.56;


    b2.b_id=2;
    b2.b_price=300.2;
        {
        
    };
    
        printf("%d %f",b1.b_id,b1.b_price);
        printf("%d %f",b2.b_id,b2.b_price);
        
    return 0;
}