#include <stdio.h>
#include <stdlib.h>
#include "operations.h"

int addition(int a, int b) { return a + b; }
int soustraction(int a, int b) { return a - b; }
int multiplication(int a, int b) { return a * b; }
float division(int a, int b) {
    if (b == 0) return 0;
    return (float)a / b;
}
int puissance(int base, int exposant) {
    int resultat = 1;
    for (int i = 0; i < exposant; i++) {
        resultat *= base;
    }
    return resultat;
}
int main() {
    int x = 10, y = 5;

    printf("=== Calculatrice basique === Nassima\n\n");
    printf("Valeurs initiales: x=%d, y=%d\n\n", x, y);
printf(" Multiplication ajoutee ");
    printf("Addition: %d + %d = %d\n", x, y, addition(x, y));
    printf("Soustraction: %d - %d = %d\n", x, y, soustraction(x, y));
    printf("Multiplication: %d * %d = %d\n", x, y, multiplication(x, y));

    if (y != 0) {
        printf("Division: %d / %d = %.2f\n", x, y, division(x, y));
    } else {
        printf("Division: Division par zero impossible\n");
    }

    printf("\n--- Test avec nouvelles valeurs ---\n");
    x = 15;
    y = 3;
    printf("Nouvelles valeurs: x=%d, y=%d\n", x, y);
    printf("Addition: %d + %d = %d\n", x, y, addition(x, y))printf("Puissance: %d ^ %d = %d\n", 2, 3, puissance(2, 3));
    return 0;
}