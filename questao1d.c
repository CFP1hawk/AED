#include <stdio.h>
void troca(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}
int main() {
    int A, B;

    scanf("%d %d", &A, &B);
    troca(&A, &B);

    printf("A=%d B=%d\n", A, B);

    return 0;
}
