// Zadejte číslo. Počítač vypíše: "Odmocnina čísla ... je  ..." 
// nebo oznámí, že odmocninu záporného čísla počítat nebude.

#include <stdio.h>
#include <math.h>

// Funkce pro vypocet odmocniny
void SquareF (float number) {
    float result = 0;
    if (number >= 0) {
        result = sqrtf(number);
        printf("Odmocnina z cisla %.2f je %.2f\n", number, result);
    } else {
        printf("Odmocninu ze zaporneho cisla pocitat nebudu.\n");
    }
}

// Hlavni funkce programu
int main() {
    float x = 0;

    printf("Zadejte libovolne cislo: ");
    scanf("%f", &x);

    SquareF(x);

    return 0;
}