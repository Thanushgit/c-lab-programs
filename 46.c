//to find the maximum of the elements in a 2-d array
#include<stdio.h>
int main(){
    int r,c,i,j,temp=0,max;
    printf("enter the amount of rows and columns:");
    scanf("%d %d",&r,&c);
    int a[r][c];
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("enter the element of a[%d][%d]",i,j);
            scanf("%d",&a[i][j]);
        }
    }
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            if(temp<a[i][j]){
                temp=a[i][j];
            }
        }
    }
    printf("the max element is %d",temp);
    return 0;
}