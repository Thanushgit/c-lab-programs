//to create a 2-d array and store elements in it
#include<stdio.h>
int main(){
    int r,c,i,j;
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
            printf("the element of row %d & column %d is %d\n",i,j,a[i][j]);
        }
    }
    return 0;
}