// use conditional operator
#include <stdio.h>
#include <math.h>
int main(){
    int a ;
    printf("enter the age:");
    scanf("%d",&a);
    (a>=18)?printf("the person is eligible to vote"):printf("the person is ineligible to vote");
    return 0;
}