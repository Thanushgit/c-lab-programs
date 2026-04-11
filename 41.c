//to search the element in an array
#include<stdio.h>
int main(){
    int a[5]={1,5,3,4,2,7,6,8},i,s,c=0;
    printf("enter the no to be searched:");
    scanf("%d",&s);
    for(i=0;i<5;i++){
        if(s==a[i]){
            c+=1;
            printf("the element exists at index %d\n",i);
        }
    }
    if(c==0){
        printf("the no doesn't exists!!");
    }
    return 0;
}