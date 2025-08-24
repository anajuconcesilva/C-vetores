#include <stdio.h>
#include <stdlib.h>
int main() {
    int N;
    float X[20], Y[20], Z[20];

    printf("Digite o tamanho dos vetores (max 20): ");
    scanf("%d", &N);

    printf("Digite os elementos do vetor X:\n");
    for (int i = 0; i < N; i++) {
        scanf("%f", &X[i]);
    }

    printf("Digite os elementos do vetor Y:\n");
    for (int i = 0; i < N; i++) {
        scanf("%f", &Y[i]);
    }

    for (int i = 0; i < N; i++) {
        Z[i] = X[i] * Y[i];
    }

    printf("\nVetor X: ");
    for (int i = 0; i < N; i++) printf("%.2f ", X[i]);

    printf("\nVetor Y: ");
    for (int i = 0; i < N; i++) printf("%.2f ", Y[i]);

    printf("\nVetor Z: ");
    for (int i = 0; i < N; i++) printf("%.2f ", Z[i]);

    return 0;
}
