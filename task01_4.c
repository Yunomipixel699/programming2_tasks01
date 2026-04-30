#include <stdio.h>

int main() {
    int class;
    int baseball;
    int volley;
    int remain_baseball;
    int remain_volley;

    printf("baseball team     9 people.\n");
    printf("volleyball team   6 people.\n\n");
    printf("Please input numbers.\n");
    
    printf("classmates = ");
    scanf("%d", &class);

    printf("baseball teams = ");
    scanf("%d", &baseball);

    printf("volleyball teams = ");
    scanf("%d", &volley);

    remain_baseball = class-baseball*9;
    remain_volley = class-volley*6;

    printf("\nbaseball = %d people\n", (remain_baseball < 0) ? 0 : remain_baseball);
    printf("volleyball = %d people\n", (remain_volley < 0) ? 0 : remain_volley);

    return 0;
}