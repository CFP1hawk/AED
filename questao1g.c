#include <stdio.h>
void soma(int *a, int b) {
    *a = *a + b;
}
int main() {
    int A, B;
    scanf("%d%d", &A, &B);

    soma(&A, B);

    printf("A=%d B=%d\n", A, B);
    return 0;
}
