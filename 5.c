// to swap the values of 2 variables
#include <stdio.h>
int main(){
    int a,b,temp;
    printf("enter the value of a:");
    scanf("%d",&a);
    printf("enter the value of b:");
    scanf("%d",&b);
    printf("the value of a and b before swaping are \n a=%d \n b=%d \n",a,b);
    temp = a;
    a = b;
    b = temp;
    printf("the new values of a and b are \n a = %d \n b = %d \n",a,b);
    return 0;
} 