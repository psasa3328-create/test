#include <stdio.h>

int main(){
    int a,b, sum = 0;
    int sum_2 = 0;
    sum = a*b + a*b + a*b;
    sum_2 = a*b + sum;
    printf("%d", sum);
    printf("%d", sum_2);
    return 0;
}
