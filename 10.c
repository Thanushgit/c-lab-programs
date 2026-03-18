//to calculate gross salary
#include <stdio.h>
int main(){
    int salary,house,dearness,gross;
    printf("enter the salary:");
    scanf("%d",&salary);
    house = salary*0.2;
    dearness = salary*0.4;
    gross = salary+house+dearness;
    printf("RAMESH'S SALARY IS: %d \n RAMESH'S HOUSE ALLOWANCE IS: %d \n RAMESH'S DEARNESS ALLOWANCE IS: %d \n RAMESH'S GROSS SALARY IS: %d \n",salary,house,dearness,gross);
    return 0;
}