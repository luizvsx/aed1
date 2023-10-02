#include <stdio.h>
#include <stdlib.h>

int main() {
    int numerosSorteados[6];
    int numerosBilhete[6];

    printf("Digite os 6 números sorteados:\n");
    for (int i = 0; i < 6; i++) {
        scanf("%d", &numerosSorteados[i]);
    }

    printf("Digite os 6 números do seu bilhete:\n");
    for (int i = 0; i < 6; i++) {
        scanf("%d", &numerosBilhete[i]);
    }

    int quantidadeCorretos = 0;

    for (int i = 0; i < 6; i++) {
        for (int j = 0; j < 6; j++) {
            if (numerosBilhete[i] == numerosSorteados[j]) {
                quantidadeCorretos++;
                break;
            }
        }
    }

    int* numerosCorretos = (int*)malloc(quantidadeCorretos * sizeof(int));

    int index = 0;

    for (int i = 0; i < 6; i++) {
        for (int j = 0; j < 6; j++) {
            if (numerosBilhete[i] == numerosSorteados[j]) {
                numerosCorretos[index] = numerosBilhete[i];
                index++;
                break;
            }
        }
    }

    printf("Números sorteados: ");
    for (int i = 0; i < 6; i++) {
        printf("%d ", numerosSorteados[i]);
    }
    printf("\n");

    printf("Números corretos: ");
    for (int i = 0; i < quantidadeCorretos; i++) {
        printf("%d ", numerosCorretos[i]);
    }
    printf("\n");

    free(numerosCorretos);

    return 0;
}
