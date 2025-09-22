#include <stdio.h>

int main() {
    unsigned char vetor[20];
    unsigned char X, Y;
    int i, bit, pos;

    for (i = 0; i < 20; i++) {
        vetor[i] = i;
    }

    printf("Digite o valor de X (0 a 255): ");
    scanf("%hhu", &X);

    do {
        printf("Digite o valor de Y (>= 5 e <= 15): ");
        scanf("%hhu", &Y);
    } while (Y < 5 || Y > 15);

    for (i = 0; i < 4; i++) {
        bit = (X >> (7 - i)) & 1;
        pos = Y - 4 + i;
        vetor[pos] = (vetor[pos] & 0xFE) | bit;
    }

    for (i = 4; i < 8; i++) {
        bit = (X >> (7 - i)) & 1;
        pos = Y + (i - 3);
        vetor[pos] = (vetor[pos] & 0xFE) | bit;
    }

    printf("\nVetor após esconder bits de X:\n");
    for (i = 0; i < 20; i++) {
        printf("vetor[%d] = %u\n", i, vetor[i]);
    }

    return 0;
}