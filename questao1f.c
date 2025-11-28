#include <stdio.h>
int soma_dobro(int *a, int *b) {
    *a *= 2;
    *b *= 2;
    return *a + *b;
}
int main() {
    int A, B;
    scanf("%d%d", &A, &B);

    int s = soma_dobro(&A, &B);
    printf("A=%d B=%d Soma=%d\n", A, B, s);

    return 0;
}
