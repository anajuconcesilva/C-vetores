#include <stdio.h>
#include <stdlib.h>
int main() {
    int X[20];
    int N, i;
    int maior, menor;

    printf("Digite o tamanho do vetor (max 20): ");
    scanf("%d", &N);

    if (N < 1 || N > 20) {
        printf("Tamanho invalido!\n");
        return 1;
    }

    for (i = 0; i < N; i++) {
        printf("Digite o elemento %d: ", i+1);
        scanf("%d", &X[i]);
    }

    menor = maior = X[0];

    for (i = 1; i < N; i++) {
        if (X[i] < menor) {
            menor = X[i];
        }
        if (X[i] > maior) {
            maior = X[i];
        }
    }

    printf("Vetor lido: ");
    for (i = 0; i < N; i++) {
        printf("%d ", X[i]);
    }
    printf("\n");

    printf("Menor valor: %d\n", menor);
    printf("Maior valor: %d\n", maior);

    return 0;
}
