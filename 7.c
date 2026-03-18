//to find the length of int, float, char and double
#include <stdio.h>
int main(){
    int a,b,c,d,intg;
    float f;
    char ch;
    double dou;
    a = sizeof(intg);
    b = sizeof(f);
    c = sizeof(ch);
    d = sizeof(dou);
    printf("THE SIZE OF DIFFERENT DATATYPES: \n INTEGER=%d \n FLOAT=%d \n CHAR=%d \n DOUBLE=%d \n",a,b,c,d);
    return 0;
}