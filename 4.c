// to calculate the sum of 2 floating point number
#include <stdio.h>
int main(){
    float a,b,sum;
    printf("enter the values of a and b:");
    scanf("%f %f",&a,&b);
    sum = a+b;
    printf("the sum of %f and %f is %f \n",a,b,sum);
    return 0;
}