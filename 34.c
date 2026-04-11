//reverse
#include<stdio.h>
int main(){
    int num,i,a,b=0,c;
    printf("enter the no:");
    scanf("%d",&num);
    while(num>0){
        a = num%10;
        b = b*10+a;
        num = num/10;
    }
    printf("the reversed no is:%d",b);
    return 0;
}