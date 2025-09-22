#include <stdio.h>

int main() {
    int F, fatorial = 1, i = 1;

    printf("Digite um número inteiro positivo: ");
    scanf("%d", &F);

    if (F < 0) {
        printf("Por favor, insira um número inteiro positivo.\n");
        return 1;
    }

    while (i <= F) {
        fatorial *= i;
        i++;
    }

    printf("O fatorial de %d é: %d\n", F, fatorial);

    return 0;
}
