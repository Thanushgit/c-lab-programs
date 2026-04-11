//prime numbers
#include<stdio.h>
int main(){
    int i,j;
    for(i=1;i<=300;i++){
        if(i<=1){
            continue;
        }
        for(j=2;j<i;j++){
            if(i%j==0){
                break;
            }
            else{
            printf("%d\n",j);
            }
        }
    }
    return 0;
}