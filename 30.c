//to print the even no's in the entered range
#include <stdio.h>
#include<math.h>
int main()
{
    int a,b,i;
    printf("enter the start and end point;");
    scanf("%d %d",&a,&b);
    if(a%2==0 && b%2==0){
        for (i=a;i==b;i+=2){
            printf("%d",i);
        }
    }
    else if(a%2!=0 && b%2==0){
        a+=1;
        for (i=a;i<=b;i+=2){
            printf("%d \n",i);
        }
    }
    else if(b%2!=0){
        b-=1;
        for (i=a;i<=b;i+=2){
            printf("%d \n",i);
        }
    }
    else if(a%2!=0 && b%2!=0){
        a+=1;
        b-=1;
        for (i=a;i<=b;i+=2){
            printf("%d \n",i);
        }
    }
}