// Zadejte číslo, počítač vypíše: Druhá mocnina čísla…  je...

#include <stdio.h>

// Funkce pro vypocet druhe mocniny
int SquareF (int number) {
    return number * number;
}

// Hlavni funkce programu
int main () {
    int num = 0;
    int result = 0;

    printf("Zadejte libovolne cele cislo: ");
    scanf("%d", &num);

    result = SquareF(num);

    printf("Druha mocnina cisla %d je %d\n", num, result);

    return 0;
}