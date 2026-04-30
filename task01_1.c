#include <stdio.h>

int main() {
    double x;
    double y;
    double z;

    printf("Please input numbers.\n");
    
    printf("x = ");
    scanf("%lf", &x);

    printf("y = ");
    scanf("%lf", &y);

    printf("z = ");
    scanf("%lf", &z);

    printf("average = %lf \n", (x+y+z)/3);

    return 0;
}