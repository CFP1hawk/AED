#include <stdio.h>
int main() {
    int a = 10, b = 20;

    if (&a > &b)
        printf("Maior endereço: %p\n", &a);
    else
        printf("Maior endereço: %p\n", &b);

    return 0;
}
