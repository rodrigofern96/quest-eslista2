#include <stdio.h>

int fatorial(int n) {
    int resultado = 1;
    for (int i = 1; i <= n; i++) {
        resultado *= i;
    }
    return resultado;
}
int main() {
    printf("Fatoriais dos números ímpares de 1 a 10:\n");
    for (int i = 1; i <= 10; i++) {
        if (i % 2 != 0) { 
            int fat = fatorial(i);
            printf("%d! = %d\n", i, fat);
        }
    }
    return 0;
}