#include <stdio.h>


int main(){


int n ;
int r = 0 ;
printf("num n: ");
scanf("%d",&n);

while(n != 0){

    int v = n % 10;
    r = r * 10 + v;
    n = n / 10;

}
printf("%d\n",r);

}

























