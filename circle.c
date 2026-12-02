#include <stdio.h>
int main(){
    double pi;    
    pi=3.14;
    float radius;
   
    printf("enter the value of radius : ");
    scanf("%f",&radius);

    double a;
    a=pi*radius*radius;
    printf("the area of circle is %.2f",a);
    return 0;
    
}



/*#include <stdio.h>

int main() {
    float radius, area, pi;

    printf("Enter the radius of circle: ");
    scanf("%f", &radius);

    pi = 3.14;

    area = pi * radius * radius;

    printf("Area = %.2f", area);

    return 0;
}
*/