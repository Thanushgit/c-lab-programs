//Any integer is input through the keyboard. Write a program to find out whether it is an odd number or even number. 
#include <stdio.h>
int main(){
    int num;
    printf("enter the no:");
    scanf("%d",&num);
    if(num%2==0){
        printf("EVEN \n");
    }
    else{
        printf("ODD \n");
    }
    return 0;
}