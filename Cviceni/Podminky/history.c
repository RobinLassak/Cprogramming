// Uživatel zadá letopočet (od roku 1600). Program vrátí název státního útvaru, 
// ve kterém jsme se tehdy nacházeli (Rakousko, Rakousko-Uhersko, Československá republika, 
// Protektorát Böhmen und Mähren atd.). Řešte pomocí else if.

#include <stdio.h>

// Funkce pro zjisteni statniho utvaru
const char* StateEntityF (int year) {
    if (year < 1600) {
        return "Vámi zadaný rok je nižší než 1600";
    } else if (year >= 1600 && year < 1868 )
    {
        return "Rakousko";
    } else if (year >= 1868 && year < 1918)
    {
        return "Rakousko-Uhersko";
    } else if (year >= 1918 && year < 1939)
    {
        return "Československá Republika";
    } else if (year >= 1939 && year <= 1945)
    {
        return "Protektorát Čechy a Morava";
    } else if (year > 1945 && year <= 1948)
    {
        return "Československá Republika";
    } else if (year > 1948 && year < 1960)
    {
        return "Československá lidová Republika";
    } else if (year >= 1960 && year <= 1989)
    {
        return "ČSSR";
    } else if (year > 1989 && year < 1993)
    {
        return "ČSFR";
    } else if (year >= 1993 && year <= 2027)
    {
        return "Česká Republika";
    } else {
        return "Budoucnost nelze určit.";
    }    
}

// Funkce pro vypsání výsledku
void ResultReport (const char* state) {
    printf("Státní útvar: %s\n", state);
}

// Hlavni funkce programu
int main() {
    int y = 0;

    printf("Zadejte libovolny rok větší než 1600: ");
    scanf("%d", &y);

    ResultReport(StateEntityF(y));
    
    return 0;
}