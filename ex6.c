#include <stdio.h>
#include <stdlib.h>
int main() {
    float X[20], soma = 0, media;
    int cont = 0;

    printf("Digite 20 números reais:\n");
    for (int i = 0; i < 20; i++) {
        scanf("%f", &X[i]);
        soma += X[i];
    }

    media = soma / 20;

    for (int i = 0; i < 20; i++) {
        if (X[i] < media) cont++;
    }

    printf("Media = %.2f\n", media);
    printf("Menores que a media: %d\n", cont);

    return 0;
}
