#include <stdio.h>

int main() {
    int num, contador = 0;
    int digito;

    printf("Digite um número inteiro: ");
    scanf("%d", &num);

    if (num < 0) {
        num = -num; 
    }

    while (num > 0) {
        digito = num % 10;
        if (digito == 7) {
            contador++;
        }
        num = num / 10;
    }

    printf("O número possui %d dígito(s) 7.\n", contador);

    return 0;
}