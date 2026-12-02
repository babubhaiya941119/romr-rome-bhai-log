#include <stdio.h>

int main() {
    int a, b, c;

    printf("Enter the no a: ");
    scanf("%d", &a);

    printf("Enter the no b: ");
    scanf("%d", &b);

    printf("Enter the no c: ");
    scanf("%d", &c);

    if (a >= b && a >= c) {
        printf("Largest no is %d", a);
    }
    else if (b >= a && b >= c) {
        printf("Largest no is %d", b);
    }
    else {
        printf("Largest no is %d", c);
    }

    return 0;
}