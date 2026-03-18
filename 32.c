//factorial
#include <stdio.h>
#include<math.h>
int main(){
    int a,i,f=1;
    printf("enter the no:");
    scanf("%d",&a);
    for(i=a;i>=1;i--){
        f*=i;
    }
    
    printf("the factorial is:%d",f);
    return 0;
}