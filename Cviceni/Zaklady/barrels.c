// Zadejte počet sudů a množství litrů v sudu (ve všech je stejně). 
// Kolik litrů je celkem?

#include <stdio.h>

// Funkce pro zjisteni celkoveho poctu litru
int TotalLiters (int coutOfBarrels, int liters) {
    return coutOfBarrels * liters;
}

int main () {
    // Promenne inicializovane na nulu
    int count = 0;
    int l = 0;
    int total = 0;

    // Ziskani dat od uzivatele
    printf("Zadejte pocet sudu: ");
    scanf("%d", &count);

    printf("Zadejte pocet litru v jednom sudu: ");
    scanf("%d", &l);

    // Vypocet
    total = TotalLiters(count, l);

    // Vypsani vysledku
    printf("Celkovy pocet litru ve vsech sudech: %d\n", total);

    return 0;
}