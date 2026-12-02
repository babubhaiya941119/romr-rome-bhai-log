#include <stdio.h>
int main (){
    int n;
    printf("enter the no ");
    scanf("%d",&n);
    int a=0,b=1,i,c;
    for(i=1;i<=n;i++){
        printf("%d",a);
       c=a+b;
       a=b;
       b=c;
    }
    return 0;
    
}