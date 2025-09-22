#include <stdio.h>
#include <math.h>

int main() {
    int a, b, c;
    int limite = 500;

    printf("Triplas de Pitágoras (a, b, c) com valores até %d:\n", limite);

    for (a = 1; a <= limite; a++) {
        for (b = a; b <= limite; b++) { 
            for (c = b; c <= limite; c++) {
                if (a*a + b*b == c*c) {
                    printf("(%d, %d, %d)\n", a, b, c);
                }
            }
        }
    }

    return 0;
}