//to print all the combinations of the no's possible with the no 123
#include<stdio.h>
int main(){
    int i,j,k;
    for(i=1;i<=3;i++){
        for(j=1;j<=3;j++){
            for(k=1;k<=3;k++){
                printf("%d%d%d \n",i,j,k);
            }
        }
    }
    return 0;
}