#include <stdio.h>
int main (){
    int a,b;
    char op;
    printf("enter the no : ");
    scanf("%d",&a);


    printf("enter the operators (+,-,*,%)");
    scanf(" %c",&op);

    printf("enter the no : ");
    scanf("%d",&b);
    
if (op == '+'){
    printf("the value is %d",a+b);
}
else if (op == '-'){
    printf("the value is %d",a-b);
}
else if (op == '*'){
    printf("the value is %d",a*b);
}
else if (op == '%'){
    printf("the value is %d",a%b);
}
return 0;
}