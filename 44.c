//to create a 2-d array,store elements in it & print the sum of all the elements
#include<stdio.h>
int main(){
    int r,c,i,j,s=0;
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
            s+=a[i][j];
        }
    }
    printf("the sum of all elements is %d\n",s);
    return 0;
}