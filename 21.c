//Write a program to check whether a triangle is valid or not, when the three angles of the triangle are entered through the keyboard. A triangle is valid if the sum of all the three angles is equal to 180 degrees.
#include <stdio.h>
int main(){
    int ang1, ang2, ang3;
    printf("enter the three angles of the triangle:");
    scanf("%d %d %d",&ang1,&ang2,&ang3);
    if( ang1+ang2+ang3==180){
        printf("VALID\n");
    }
    else{
        printf("INVALID \n");
    }
    return 0;
}