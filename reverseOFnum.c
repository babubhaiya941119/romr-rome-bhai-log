/*#include <stdio.h>
int main(){
    int n,i,rev=0,rem;
    printf("enter the no");
    scanf("%d",&n);
    for(i=n;i>0;i=i/10){
        rem=i%10;
        rev=rev*10+rem;
    }
    printf("reverse no = %d",rev);
}   
*/












/*
reversed of two no in palindrome*/
#include <stdio.h>
int main (){
int n,i,rem,rev=0,orginal;
printf("enter the no ");
scanf("%d",&n);
orginal=n;
for(i=n;i>0;i=i/10){
rem=i%10;
rev=rev*10+rem;
}
printf("%d",rev);

if(orginal==rev)
printf("it is a palindrome");
else 
printf("the no is not palidrome");
return 0;
}