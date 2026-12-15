// Zadejte dvě čísla x a y. Zjistěte, zda číslo x je dělitelné číslem y.

#include <stdio.h>

// Funkce pro zisteni delitelnosti
void DivisibilityF (int num1, int num2) {
    if (num1 % num2 == 0) {
        printf("Cislo %d JE delitelne %d\n", num1, num2);
    } else {
        printf("Cislo %d NENI delitelne %d\n", num1, num2);
    }
}

// Hlavni funkce programu
int main () {
    int x = 0;
    int y = 0;

    printf("Zadejte dve cela cisla: ");
    scanf("%d %d", &x, &y);

    DivisibilityF(x, y);
    
    return 0;
}