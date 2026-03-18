//use all the relational operators
#include <stdio.h>
#include <math.h>
int main(){
    int x = 5, y = 10;
    printf("1->true \n 0->false \n");
    printf("the values are both more than 5: %d \n",x>5 && y>5);
    printf("the values both are same: %d \n",x==y);
    printf("the values are not same: %d \n",x!=y);
    printf("the smallest value is greater than or equal to 5: %d \n",x>=5);
    printf("the greatest value is smaller than or equal to 10: %d",y<=10);
    return 0;
}