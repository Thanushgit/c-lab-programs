//ask user to enter the marks of 5 subjects and calculate the total and percentage
#include <stdio.h>
int main(){
    int a,b,c,d,e,sum,percentage;
    printf("enter the marks of all 5 subjects:");
    scanf("%d %d %d %d %d",&a,&b,&c,&d,&e);
    sum = a+b+c+d+e;
    percentage = sum/5;
    printf("the total marks is %d and the percentage is %d \n",sum,percentage);
    return 0;
}