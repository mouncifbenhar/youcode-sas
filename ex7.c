#include <stdio.h>

int main(){
    int a,b,c;
    float M ;
    printf("num a,b,c : ");
    scanf("%d %d %d",&a,&b,&c);
     M =( a * 2 + b * 3 + c * 5 ) / ( 2 + 3 + 5 );
    printf(" M = %.2f",M);
}