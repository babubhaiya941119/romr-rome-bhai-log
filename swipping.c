#include <stdio.h>
int main(){

int a,b ;
printf("Enter  two no : ");
scanf("%d%d",&a ,&b );

printf("before Swapping : \n ");
printf(" a=%d \n b=%d \n ", a,b );

int temp ;

a=b ;
b=temp;
temp=a;

printf("After swapping : \n");
printf(" a=%d \n b=%d \n ", a,b );

return 0 ;
}