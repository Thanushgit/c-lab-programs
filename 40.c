#include<stdio.h>
int main(){
    int i,n,sum=0;
    printf("enter the no of elements:");
    scanf("%d",&n);
    int a[n];
    for(i=0;i<n;i++){
        printf("enter the element %d:",i);
        scanf("%d",&a[i]);
    }
    printf("the actual elements are\n");
    for(i=0;i<n;i++){
        printf("%d\n",a[i]);
    }
    printf("the reverse elements are\n");
    for(i=n-1;i>=0;i--){
        printf("%d\n",a[i]);
    }
}
