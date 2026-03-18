//to swap the values of 2 variables without using temporary variable
#include <stdio.h>
int main(){
    int a,b;
    printf("enter the values of a and b:");
    scanf("%d %d",&a,&b);
    printf("the values of before swapping are: \n a = %d \n b = %d \n",a,b);
    a = a + b;
    b = a - b;
    a = a - b;
    printf("the values after swapping are: \n a = %d \n b = %d \n",a,b);
    return 0;
}