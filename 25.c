//to calculate the area of the shape enterecd by the user
#include<stdio.h>
int main(){
    int side,len,brd,height,width,r,op;
    printf("1 - square \n2 - rectangle \n3 - triangle \n4 - circle \n enter the option:");
    scanf("%d",&op);
    
    switch(op)
    {
        case 1:
            printf("enter the value of side:");
            scanf("%d",&side);
            printf("the area is:%d",side*side);
                break;
        case 2:
            printf("enter the value of len and breadth:");    
            scanf("%d %d",&len,&brd);
            printf("the area is:%d",len*brd);
                break;
        case 3:
            printf("enter the value of height and width:");    
            scanf("%d %d",&height,&width);
            printf("the area is:%f",0.5*height*width);
                break;
        case 4:
            printf("enter the value of radius:");    
            scanf("%d",&r);
            printf("the area is:%d",22/7*r*r);
                break;
    }
}