// Určete, zda dvě zadaná čísla x,y čísla splňují nerovnost x+3<5y-1

#include <stdio.h>

// Funkce pro zjisteni nerovnosti
void InequalityF (int num1, int num2) {
    if (num1 + 3 < 5 * num2 - 1) {
        printf("Zadana cisla SPLNUJI nerovnost.");
    } else {
        printf("Zadana cisla NESPLNUJI nerovnost");
    }
}

// Hlavni funkce programu
int main () {
    int x = 0;
    int y = 0;

    printf("Zadejte dve cela cisla: ");
    scanf("%d %d", &x, &y);

    InequalityF(x, y);
    
    return 0;
}