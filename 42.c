//to sort an unsorted list
#include<stdio.h>
int main(){
    int i,j,temp,n;
    printf("enter the no of elements:");
    scanf("%d",&n);
    int a[n];
    for(i=0;i<n;i++){
        printf("enter the element %d:",i);
        scanf("%d",&a[i]);
    }
    for(i=0;i<n-1;i++){
        for(j=0;j<n-1;j++){
            if(a[j]>a[j+1]){
                temp = a[j];
                a[j]=a[j+1];
                a[j+1] = temp;
            }
        }
    }
    printf("the sorted array is:");
    for(i=0;i<n-1;i++){
        printf("%d\n",a[i]);

    }
    return 0;
}