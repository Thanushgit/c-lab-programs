//to calculate the roots of quadratic equation
#include <stdio.h>
#include<math.h>
int main(){
    float a,b,c;
    printf("enter the coefficients of x^2,x,c:");
    scanf("%f %f %f",&a,&b,&c);
    float d,r1,r2;
    d = pow(b,2)-4*a*c;
    if(d>0){
        printf("the roots are real and distinct \n");
        r1 = (-b+sqrt(d))/(2*a);
        r2 = (-b-sqrt(d))/(2*a);
        printf("the roots are %f and %f \n",r1,r2);
    }
    if(d==0){
        printf("the roots are real and equal \n");
        r1 = (-b+sqrt(d))/(2*a);
        r2 = (-b-sqrt(d))/(2*a);
        printf("the roots are %f and %f \n",r1,r2);
    }
    if(d<0){
        printf("the roots are imaginary \n");
        r1 = (-b/(2*a));
        r2 = (sqrt(-d)/(2*a));
        printf("the roots are %f+%fi and %f-%fi \n",r1,r2,r1,r2);
    }
    return 0;
}