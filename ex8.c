#include <stdio.h>
#include <math.h>
int main(){
    int a,b,c;

    printf("num a,b,c :");
    scanf("%d%d%d",&a,&b,&c);

    double M = pow(a+b+c,1.0/3.0);
    printf(" M = %.2f",M);

}