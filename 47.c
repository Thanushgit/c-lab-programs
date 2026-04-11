#include<stdio.h>
int main(){
    int i,j,stu[4][5],tot[4];
    float per[4];
    int t=0,max,temp=0;
    for(i=0;i<4;i++){
        printf("the details of student %d:\n",i+1);
        for(j=0;j<5;j++){
            printf("enter the attendance of student %d at day %d:",i+1,j+1);
            scanf("%d",&stu[i][j]);
        }
    }
    for(i=0;i<4;i++){
        for(j=0;j<5;j++){
            t+=stu[i][j];
        }
        tot[i]=t;
        per[i]=(t/5.0)*100;
        t=0;
    }
    for(i=0;i<4;i++){
        if(temp<tot[i]){
                temp=tot[i];
            }
        printf("the total attedance of student %d is %d\n",i+1,tot[i]);
        printf("the total attedance percantage of student %d is %f\n",i+1,per[i]);
        printf("the max attendance of student is %d\n",temp);
    }
    return 0;
}