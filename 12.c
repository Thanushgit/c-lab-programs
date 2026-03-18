#include <stdio.h>
int main(){
    int a = 3;
    int b = a++ + a++;
    printf("%d \n",b);
    return 0;
}