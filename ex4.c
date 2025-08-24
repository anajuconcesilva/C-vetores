#include <stdio.h>
#include <stdlib.h>
int main() {
    int N, X[20], Y[20];

    printf("Digite o tamanho do vetor (max 20): ");
    scanf("%d", &N);

    printf("Digite os elementos do vetor X:\n");
    for (int i = 0; i < N; i++) {
        scanf("%d", &X[i]);
    }

    for (int i = 0; i < N; i++) {
        Y[i] = X[N - 1 - i];
    }

    printf("\nVetor X: ");
    for (int i = 0; i < N; i++) printf("%d ", X[i]);

    printf("\nVetor Y (inverso): ");
    for (int i = 0; i < N; i++) printf("%d ", Y[i]);

    return 0;
}
