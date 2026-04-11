//palindrome
#include<stdio.h>
int main(){
    int num,num1,i,a,b=0,c;
    printf("enter the no:");
    scanf("%d",&num);
    num1=num;
    while(num>0){
        a = num%10;
        b = b*10+a;
        num = num/10;
    }
    printf("the reversed no is:%d \n",b);
    if(num1==b){
        printf("the no is in palindrome!!");
    }
    else{
        printf("the no is not in palindrome!!");
    }
    return 0;
}