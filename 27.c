//grace according to marks
#include<stdio.h>
int main(){
    int class,sub;
    printf("1 - first class \n2 - second class \n3 - third class \n enter the option:");
    scanf("%d",&class);
    printf("enter the no of subs failed");
    scanf("%d",&sub);
    switch(class)
    {
        case 1:
            if(sub>=3){
                printf("no grace");
            }
            else{
                printf("the grace is:%d",5*sub);
            }
            break;
        case 2:
            if(sub>=2){
                printf("no grace");
            }
            else{
                printf("the grace is:%d",4*sub);
            }
            break;
        case 3:
            if(sub>=1){
                printf("no grace");
            }
            else{
                printf("the grace is:%d",5*sub);
            }
            break;
    }
}