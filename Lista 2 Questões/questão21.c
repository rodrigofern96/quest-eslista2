#include <stdio.h>

int main() {
    int numero;

    printf("Digite um número inteiro de 5 dígitos: ");
    scanf("%d", &numero);

    if (numero < 10000 || numero > 99999) {
        printf("Erro: o número deve ter exatamente 5 dígitos.\n");
        return 1;
    }

    int d1 = numero / 10000;             
    int d2 = (numero / 1000) % 10;       
    int d4 = (numero / 10) % 10;         
    int d5 = numero % 10;                

    if (d1 == d5 && d2 == d4) {
        printf("O número %d é um palíndromo.\n", numero);
    } else {
        printf("O número %d não é um palíndromo.\n", numero);
    }

    return 0;
}