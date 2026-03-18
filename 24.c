//to create a calculator using switch statements
#include<stdio.h>
int main(){
    int a,b,op;
    printf("enter a and b:\n");
    scanf("%d %d",&a,&b);
    printf("1 - addition \n2 - substraction \n3 - multiplication \n4 - division \n5 - modulus\nenter the option:");
    scanf("%d",&op);
    
    switch(op)
    {
        case 1:
            printf("the sum is:%d",a+b);
            break;
        case 2:
            printf("the difference is:%d",a-b);
            break;
        case 3:
            printf("the product is:%d",a*b);
            break;
        case 4:
            printf("the division is:%d",a/b);
            break;
        case 5:
            printf("the modulus is:%d",a%b);
            break;

    }
}