//greater,odd or even & +ve or -ve
#include <stdio.h>
int main(){
    int a,b;
    printf("enter the values of a and b:");
    scanf("%d %d",&a,&b);
    (a>b)?printf("a is big"):printf("b is greater \n");
    (a>0 && b>0)?printf("a & b is +ve \n"):printf("a and b is -ve \n");
    (a%2==0)?printf("a is even \n"):printf("a is odd \n");
    (b%2==0)?printf("b is even \n"):printf("b is odd \n");
}