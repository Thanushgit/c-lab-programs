//to create 2 array a and b and store elements in it and create a new matrix of the sum of elements of a and b
#include<stdio.h>
int main(){
    int r,c,i,j;
    printf("enter the amount of rows and columns:");
    scanf("%d %d",&r,&c);
    int a[r][c], b[r][c], s[r][c];
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("enter the element of a[%d][%d]",i,j);
            scanf("%d",&a[i][j]);
            printf("enter the element of b[%d][%d]",i,j);
            scanf("%d",&b[i][j]);
            s[i][j]=a[i][j]+b[i][j];
        }
    }
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("the element a[%d][%d]=%d b[%d][%d]=%d\n",i,j,a[i][j],i,j,b[i][j]);
        }
    }
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("the element s[%d][%d]=%d\n",i,j,s[i][j]);
        }
    }
    return 0;
}