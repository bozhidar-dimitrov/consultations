#include <stdio.h>

int main(void) {
    int a = 0;
    printf("Please enter a value:");
    scanf("%d", &a);
    printf("The value you have entered is: %d\n", a);

    float b=0;
    printf("PLease enter value for b: ");
    scanf("%f",&b);
    printf("The value you entered is %f\n", b);

    long c = 0;
    printf("Please enter a value for c:");
    scanf("%ld", &c);
    printf("The value you have entered is %ld\n", c);

    int d = 0;
    int e = 0;
    printf("Please enter two variables separated by space:");
    scanf("%d %d", &d, &e);
    printf("The variables are %d and %d\n", d, e);

    return 0;
}