// Vytvořte program, který táhne 5 čísel Sportky (čísla 1 až 49). 
// Čísla se (na rozdíl od Sportky) mohou opakovat.

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Funkce pro generovani cisla v rozsahu
int GenerateNumber (int min, int max) {
    int number = 0;
    number = min + rand() % (max - min + 1);
    return number;
}

// Funkce pro vypis urciteho poctu cisel
void ReportNumbers (int number) {
    printf("%d\n", number);
}

// Hlavni funkce programu
int main() {
    srand((unsigned int)time(NULL));

    int interval_min = 1;
    int interval_max = 49;
    int number_count = 5;
    int number = 0;

    for (int i = 0; i < number_count; i++) {
        number = GenerateNumber(interval_min, interval_max);
        ReportNumbers(number);
    }
    
    return 0;
}
