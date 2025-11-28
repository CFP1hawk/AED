#include <stdio.h>

int main() {
    int x = 10;
    float y = 3.5;
    char z = 'A';

    int *px;
    float *py;
    char *pz;

    px = &x;
    py = &y;
    pz = &z;

    printf("Antes da alteração:\n");
    printf("x = %d\n", x);
    printf("y = %.2f\n", y);
    printf("z = %c\n", z);

    *px = 20;
    *py = 7.9;
    *pz = 'Z';

    printf("\nDepois da alteração via ponteiros:\n");
    printf("x = %d\n", x);
    printf("y = %.2f\n", y);
    printf("z = %c\n", z);

    return 0;
}
