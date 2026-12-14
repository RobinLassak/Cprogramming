// Zadejte rychlost v m/s a převeďte na km/hod.

#include <stdio.h>

// Funkce pro prevod rychlosti
float ConvertSpeed (int meters){
    return (float)meters * 3.6f; 
}

// Hlavni funkce programu
int main () {
    // Promenne inicializovane na nulu
    int metersPerSecond = 0;
    float result = 0;

    // Ziskani dat od uživatele
    printf("Zadejte rychlost v m/s: ");
    scanf("%d", &metersPerSecond);

    //Zavolani funkce pro prevod
    result = ConvertSpeed(metersPerSecond);

    // Vypsani vysledku
    printf("Rychlost v km/h je: %.2f\n", result);
    return 0;
}