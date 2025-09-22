#include <stdio.h>

void imprimirTabela() {
    printf("Decimal  |  Binário      |  Octal  |  Hexadecimal\n");
    printf("-----------------------------------------------------\n");
    for (int i = 1; i <= 256; i++) {
        printf("%-9d |  ", i);                     
        for (int j = 7; j >= 0; j--) {
            printf("%d", (i >> j) &  1);           
        }
        printf("   |  %o    |  %X\n", i, i);       
    }  
}
int main() {
    imprimirTabela();  
    return 0;
}