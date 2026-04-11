#include<stdio.h>
int main(){
    int i,opt,num,pos=0,neg=0,zero=0;
        for(;;){
        printf("want to enter the no 1-yes/2-no:");
        scanf("%d",&opt);
        if(opt==1){
            printf("enter the no:");
            scanf("%d",&num);
            if(num>0){
                pos+=1;
            }
            else if(num==0){
                zero+=1;
            }
            else if(num<0){
                neg+=1;
            }
        }
        else if(opt==2){
            printf("the no of +ve no's are=%d \nthe no of -ve no's are=%d \nthe no of zero's are=%d \n",pos,neg,zero);
            break;
        }
        else{
            printf("invalid input\n");
        }
    }
    return 0;
}