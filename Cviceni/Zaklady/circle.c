// Zadejte poloměr kruhu. Vypočítejte obvod (o=2πr) a plochu (P=πr2).

#include <stdio.h>
#include <math.h>

// Funkce pro vypocet obvodu kruhu
float circuit (float radius) {
    return 2 * M_PI * radius;
}

// Funkce pro vypocet obsahu kruhu
float content (float radius) {
    return M_PI * pow(radius, 2);
}

// Hlavni funkce programu
int main () {
    // Promenne inicializovane na nulu
    float r = 0;
    float circ = 0;
    float cont = 0;

    // Ziskani dat od uzivatele
    printf("Zadejte polomer kruhu: ");
    scanf("%f", &r);

    // Provedeni vypoctu
    circ = circuit(r);
    cont = content(r);

    // Vypis vysledku
    printf("Obvod kruhu: %.2f\n", circ);
    printf("Obsah kruhu: %.2f\n", cont);

    return 0;
}