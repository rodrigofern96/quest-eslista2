#include <stdio.h> 

int main() {
    int num = 15;

    // Loop para percorrer os números de 15 até 90
    while (num <= 90) {
        // Verifica se o número é múltiplo de 4
        switch (num % 4) {
            case 0:
                // Imprime o quadrado do número
                printf("O quadrado do número múltiplo de 4 é: %d\n", num * num);
                break;
        }
        num++;  // Incrementa o número
    }

    return 0;
}
