#include <stdio.h>

int main() {
    // Inicializace pocitadel jednotlivych bankovek
    int castka = 0;
    int pettisic = 0;
    int dvatisice = 0;
    int tisic = 0;
    int petset = 0;
    int dveste = 0;
    int sto = 0;

    scanf("%d", &castka);

    // Pokud je castka vetsi nebo rovna 5000, vydelim castku 5000 abych zjistil pocet 
    //petitisicovych bankovek a pomoci modulo zjistim zbyvajici castku.
    if (castka >= 5000) {
        pettisic = castka / 5000;
        castka = castka % 5000;
    }

    // Postupuju stejne u ostatnich bankovek az po tu nejmensi
    if (castka >= 2000) {
        dvatisice = castka / 2000;
        castka = castka % 2000;
    }
    if (castka >= 1000) {
        tisic = castka / 1000;
        castka = castka % 1000;
    }
    if (castka >= 500) {
        petset = castka / 500;
        castka = castka % 500;
    }
    if (castka >= 200) {
        dveste = castka / 200;
        castka = castka % 200;
    }
    if (castka >= 100) {
        sto = castka / 100;
        castka = castka % 100;
    }
    
    // Vypis jednotlivych bankovek
    printf("Bankovka 5000: %d\n", pettisic);
    printf("Bankovka 2000: %d\n", dvatisice);
    printf("Bankovka 1000: %d\n", tisic);
    printf("Bankovka 500: %d\n", petset);
    printf("Bankovka 200: %d\n", dveste);
    printf("Bankovka 100: %d\n", sto);

    return 0;
}