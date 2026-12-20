// Zadej číslo a pak program vypíše součet čísel od jedné do udaného čísla

#include <stdio.h>

// Funkce pro vypocet souctu
int SumF (int number) {
    int sum = 0;
    for (int i = 1; i <= number; i++) {
        sum += i;
    }
    return sum;
}

// Hlavni funkce programu
int main() {
    int number = 0;
    int result = 0;

    printf("Zadejte libovolne cele cislo: ");
    scanf("%d", &number);

    result = SumF(number);

    printf("Soucet cisel od jedne do %d je: %d\n", number, result);
}