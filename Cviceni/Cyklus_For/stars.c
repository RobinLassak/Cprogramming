// Vytisknete na prvním řádku jednu hvězdu, na druhém dvě až do desátého.
//Potom se začnou hvězdy ubírat.
// Varianta: Totéž, ale na prvním řádku se vytisknou dvě hvězdy, na druhém
// čtyři atd.
// Varianta 2: Totéž, ale na prvnim i druhem řádku se vytiskne hvězda, na
// třetím a čtvrtém dvě hvězdy atd.

#include <stdio.h>

// Vypis oddelovace
void Line () {
    printf("-------------------\n");
}

// Hvezdy po jedne
void StarsByOne () {
    for (int i = 0; i < 10; i++) {
        for (int j = 1; j <= i; j++) {
            printf("*");
        }
        printf("\n");
    }
}

// Hvezdy po dvou
void StarsByTwo () {
    for (int i = 0; i < 10; i++) {
        for (int j = 1; j <= i; j++) {
            printf("**");
        }
        printf("\n");
    }
}

// Treti varianta
void TwoSameSteps () {
    for (int i = 0; i < 10; i++) {
        for (int j = 0; j <= i / 2; j++) {
            printf("*");
        }
        printf("\n");
    }
}

// Hlavni funkce programu
int main() {
    StarsByOne();
    Line();
    StarsByTwo();
    Line();
    TwoSameSteps();
}