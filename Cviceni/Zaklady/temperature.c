// Zadejte teplotu v 6,12 a 18 hodin. Vytiskne se průměrná denní teplota.

#include <stdio.h>

// Funkce pro vypocet prumerne teploty
float AverageTemperature (float six, float twelve, float eighteen){
    float sum = six + twelve + eighteen;
    sum = sum / 3;
    return sum;
}

// Hlavni funkce programu
int main () {
    // Promenne inicializovane na nulu
    float first = 0;
    float second = 0;
    float third = 0;
    float average = 0;

    // Ziskani dat od uživatele
    printf("Zadejte postupne teplotu v 6, 12 a 18 hodin: ");
    scanf("%f %f %f", &first, &second, &third);

    // Zavolani funkce pro vypocet prumerne teploty a ziskani prumeru
    average = AverageTemperature(first, second, third);

    // Vypis vysledku se zaokrouhlenim na 2
    printf("Prumerna teplota je: %.2f\n", average);
    return 0;
}