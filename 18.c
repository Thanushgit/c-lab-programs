//If cost price and selling price of an item are input through the keyboard, write a program to determine whether the seller has made profit or incurred loss. Also determine how much profit he made or loss he incurred. 
#include <stdio.h>
int main(){
    int sell , cost;
    printf("enter the cost price and the sell price:");
    scanf("%d %d",&cost,&sell);
    if(sell>cost){
        printf("PROFIT \n");
    }
    else{
        printf("LOSS \n");
    }
    return 0;
}