#include <stdio.h>
#include <math.h>

int main() {
    double height;
    double bottom;

    printf("Please input numbers.\n");
    
    printf("height = ");
    scanf("%lf", &height);

    printf("bottom = ");
    scanf("%lf", &bottom);

    printf("area = %lf \n", (height*bottom)/2);

    return 0;
}