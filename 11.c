// find the output
#include <stdio.h>
int main(){
    int a=5, b=5;
    int result1 = ++a + 10;
    int result2 = b++ + 10;
    printf("using pre-increment ( ++a + 10): \n");
    printf("result1 = %d \n",result1);
    printf("value of a after incremation = %d \n",a);
    printf("using pre-increment ( b++ + 10): \n");
    printf("result2 = %d \n",result2);
    printf("value of b after incremation = %d",b);
    return 0;
}