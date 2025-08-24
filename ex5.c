#include <stdio.h>
#include <stdlib.h>
int main() {
    int X[20], pares = 0, mult5 = 0;

    printf("Digite 20 números positivos:\n");
    for (int i = 0; i < 20; i++) {
        scanf("%d", &X[i]);
    }

    for (int i = 0; i < 20; i++) {
        if (X[i] % 2 == 0) pares++;
        if (X[i] % 5 == 0) mult5++;
    }

    printf("Quantidade de pares: %d\n", pares);
    printf("Quantidade de múltiplos de 5: %d\n", mult5);

    return 0;
}
