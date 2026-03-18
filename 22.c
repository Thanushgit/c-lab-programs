//Given the length and breadth of a rectangle, write a program to find whether the area of the rectangle is greater than its perimeter. For example, the area of the rectangle with length = 5 and breadth = 4 is greater than its perimeter
#include <stdio.h>
int main(){
    int len,brd,area,pmeter;
    printf("enter the length and breadth");
    scanf("%d %d",&len,&brd);
    area = len*brd;
    pmeter = 2*(len+brd);
    if( area>pmeter){
        printf("area is more\n");
    }
    else{
        printf("perimeter is more\n");
    }
    return 0;
}