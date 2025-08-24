#include <stdio.h>
#include <stdlib.h>
int main() {
    int X[20], aux;

    printf("Digite 20 números inteiros:\n");
    for (int i = 0; i < 20; i++) {
        scanf("%d", &X[i]);
    }


    for (int i = 0; i < 19; i++) {
        for (int j = 0; j < 19 - i; j++) {
            if (X[j] < X[j+1]) {
                aux = X[j];
                X[j] = X[j+1];
                X[j+1] = aux;
            }
        }
    }

    printf("Ordem decrescente:\n");
    for (int i = 0; i < 20; i++) printf("%d ", X[i]);

    return 0;
}
