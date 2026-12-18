// Program vygeneruje deset celých čísel (např. od -100 do 100). 
// Zjistěte, kolik z nich je v určitém intervalu (např. od 10 do 50)

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Funkce na generovani nahodnych cisel v libovolnem rozsahu.
int GenerateNumF (int min, int max) {
    int number = 0;
    number = min + rand() % (max - min + 1);
    return number;
}

// Funkce pro vypis cisla
void Report (int number) {
    if (number < 0) {
        printf("%d\n", number);
    } else {
        printf(" %d\n", number);
    }
    
}


// Funkce pro zjisteni zda li se cislo nachazi v nejakem intervalu
int IntervalF (int min, int max, int number) {
    int count = 0;

    if (number >= min && number <= max) {
        count++;
    }
    return count;
}

// Hlavni funkce programu
int main() {
    srand((unsigned int)time(NULL));
    
    int num_min = -100;
    int num_max = 100;
    int interval_min = 10;
    int interval_max = 50;
    int result_number = 0;
    int final_count = 0;

    for (int i = 0; i < 10; i++) {
        result_number = GenerateNumF(num_min, num_max);
        Report(result_number);
        final_count += IntervalF(interval_min, interval_max, result_number);
    }
    printf("Pocet cisel v intervalu: %d\n", final_count);

    return 0;
}