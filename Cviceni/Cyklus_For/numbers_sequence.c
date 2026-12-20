// Ve smyčce for jdoucí od 1 do 20 vypisujte počitadlo (tedy postupně 1 až 20). 
// Ale ne všechna čísla na jednom řádku nebo všechna čísla pod sebou, nýbrž takto:
// 1  2  3  4  5
// 6  7  8  9  10
// 11 12 13 14 15 
// 16 17 18 19 20

#include <stdio.h>

// Funkce pro vypis cisel
void ReportNumbers () {
    for (int i = 1; i <= 20; i++) {
        if (i % 5 == 0) {
            printf("%d\n", i);
        } else {
            if (i < 10) {
                printf("%d  ", i);
            } else {
                printf("%d ", i);
            }
        }
    }
}

// Hlavni funkce programu
int main() {
    ReportNumbers();
    return 0;
}