#include <stdio.h>
#include <math.h>

int main() {
    double x;
    double y;
    double z;
    int ave;

    printf("Please input numbers.\n");
    
    printf("x = ");
    scanf("%lf", &x);

    printf("y = ");
    scanf("%lf", &y);

    printf("z = ");
    scanf("%lf", &z);

    ave = (int)round((x+y+z)/3);

    printf("average = %d \n", ave);

    return 0;
}