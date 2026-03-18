//If the ages of Ram, Shyam and Ajay are input through the keyboard, write a program to determine the youngest of the three.
#include <stdio.h>
int main(){
    int Ram,Shyam,Ajay;
    printf("enter the age of ram,shyam and ajay:");
    scanf("%d %d %d",&Ram,&Shyam,&Ajay);
    if(Ram<Shyam && Ram<Ajay){
        printf("Ram \n");
    }
    else if(Shyam<Ram && Shyam<Ajay){
        printf("Shyam \n");
    }
    else if(Ajay<Shyam && Ajay<Ram){
        printf("Ajay \n");
    }
    else{
        printf("EQUAL AGES \n");
    }
    return 0;
}