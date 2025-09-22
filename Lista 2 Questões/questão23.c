#include <stdio.h>

int main() {
    int a = 5, b;

    b = a++;
    printf("Pós-incremento:\n");
    printf("Valor de b = %d\n", b);
    printf("Valor de a = %d\n\n", a);

    a = 5;

    b = ++a; 
    printf("Pré-incremento:\n");
    printf("Valor de b = %d\n", b);
    printf("Valor de a = %d\n", a);

    return 0;
}