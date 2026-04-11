//array 1-D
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
    printf("the elements are\n");
    for(i=0;i<n;i++){
        printf("%d\n",a[i]);
        sum+=a[i];
    }
    printf("the sum of elements of the array is\n%d",sum);
    return 0;
}