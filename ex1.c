#include <stdio.h>
int main() {
     
    char name[50], last[50],sex[50],email[100];
    int age ;

    printf("your name : ");
    scanf("%s", name);
    
    printf("your last name : ");
    scanf("%s", last);
    
    printf("your age : ");
    scanf("%d",&age); 
    
    printf("your sex male or femml : ");
    scanf("%s", sex);
    
    printf("your email : ");
    scanf("%s", email);
    
    printf("\nyour name is: %s\nyour last name is: %s\nyour age is : %d\n your sex is : %s\nyour email: %s\n",name,last,age,sex,email);
    

}






