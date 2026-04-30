#include <stdio.h>

int main() {
    int apple;
    int orange;
    int strawberry;

    printf("apple        100 yen.\n");
    printf("orange        88 yen.\n");
    printf("strawberry   398 yen.\n\n");
    printf("Please input numbers.\n");
    
    printf("apple = ");
    scanf("%d", &apple);

    printf("orange = ");
    scanf("%d", &orange);

    printf("strawberry = ");
    scanf("%d", &strawberry);

    printf("total = %d yen\n", (apple*100)+(orange*88)+(strawberry*398));

    return 0;
}