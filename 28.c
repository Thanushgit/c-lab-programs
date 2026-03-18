// to check the grade of the student
#include<stdio.h>
int main(){
    int p;
    printf("enter the percentage obtained:");
    scanf("%d",&p);
    if(p>=60){
        printf("first division");
    }
    else if(p>50&&p<59){
        printf("second division");
    }
    else if(p>40&&p<49){
        printf("third division");
    }
    else if(p<40){
        printf("fail");
    }
}