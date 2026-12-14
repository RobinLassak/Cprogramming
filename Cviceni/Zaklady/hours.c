// Zadejte počet dnů a hodin. Program vypočte, kolik je to hodin 
// (výsledek může být reálné číslo)

#include <stdio.h>

// Funkce pro prevod dnu na hodiny
int ConvertToHours (int days){
    return days * 24;
}

// Hlavni funkce programu
int main () {
    // Promenne inicializovane na nulu
    int days = 0;
    int hours = 0;
    int convertHours = 0;
    int totalHours = 0;

    // Nacteni promennych pro dny a hodiny od uzivatele
    printf("Zadej pocet dnu: ");
    scanf("%d", &days);

    printf("Zadej pocet hodin: ");
    scanf("%d", &hours);

    // Zavolani funkce pro prevod dnu na hodiny
    convertHours = ConvertToHours(days);

    // Vypocet celkoveho poctu hodin
    totalHours = hours + convertHours;

    // Vypis vysledku
    printf("Celkovy pocet hodin: %d\n", totalHours);
    return 0;
}