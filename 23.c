/*A company insures its drivers in the following cases: 
	 If the driver is married. 
	 If the driver is unmarried, male & above 30 years of age. 
	 If the driver is unmarried, female & above 25 years of age. 
In all other cases, the driver is not insured. If the marital status, sex and age of the driver are the inputs, write a program to determine whether the driver should be insured or not.*/
#include <stdio.h>
int main(){
    int marriage,gender,age;
    printf("1 - married \n2- unmarried \nenter marrital status:");
    scanf("%d",&marriage);
    printf("1 - male \n2- female \ngender:");
    scanf("%d",&gender);
    printf("age:");
    scanf("%d",&age);
    if((marriage==1) || (marriage==2 && gender ==1 && age>30) || (marriage = 2 && gender == 2 && age >25) ){
        printf("WILL BE INSURED\n");
    }
    else{
        printf("WILL NOT BE INSURED \n");
    }
    return 0;
}