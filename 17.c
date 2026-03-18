//to check the maximum of three numbers
#include <stdio.h>
int main(){
    int a,b,c;
    printf("enter the values of a,b,c:");
    scanf("%d %d %d",&a,&b,&c);
    a>b && a>c?printf("a is greatest"):b>a && b>c?printf("b is the greatest"):printf("c is the greatest");
}