#include <stdio.h>
int main (){
    int n,i;
    float marks,sum=0,avg;
    printf("enter the no of the student  ");
    scanf("%d",&n);
    for(i=1; i<=n; i++){
        printf("enter the marks %d",i);
        scanf("%f",&marks);
        sum=sum + marks;
    }
      avg=sum/n;
      printf("average marks of the student =%.2f",avg);
      return 0;
}