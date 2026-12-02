#include <stdio.h>
int main (){
    int i,n,count=0;
    printf("enter the no : ");
    scanf("%d",&n);
    for (i=1; i<=n; i++){
        if(n%1==0){
            count++;
        }
    }
if (count==2){
    printf("it is prime no");
}
else{
    printf("it is not a prime");
}
}