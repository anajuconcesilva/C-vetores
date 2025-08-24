#include <stdio.h>
#include <stdlib.h>
int main() {
    int N, X[20], menor, maior, posMenor, posMaior;

    printf("Tamanho do vetor (max 20): ");
    scanf("%d", &N);

    printf("Elementos do vetor X:\n");
    for (int i = 0; i < N; i++) {
        scanf("%d", &X[i]);
    }

    menor = maior = X[0];
    posMenor = posMaior = 0;

    for (int i = 1; i < N; i++) {
        if (X[i] < menor) {
            menor = X[i];
            posMenor = i;
        }
        if (X[i] > maior) {
            maior = X[i];
            posMaior = i;
        }
    }

    printf("\nVetor X: ");
    for (int i = 0; i < N; i++) printf("%d ", X[i]);

    printf("\nMenor = %d na posicao %d", menor, posMenor);
    printf("\nMaior  = %d na posicao %d", maior, posMaior);

    return 0;
}
