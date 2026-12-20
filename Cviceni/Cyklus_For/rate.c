// Nasimulujte minutu po minutě kurz koruny k euru prvních dvacet minut po opuštění 
// kurzového závazku ČNB. Bude oscilovat mezi 26 (včetně) a 28 (ne včetně) Kč/Euro. 
// Vypište je (pomocí Mod)  tak, že budou vždy po pěti na řádku 
// (oddělené tabulátorem). 

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MIN_RATE 26.00
#define MAX_RATE 27.99

// Funkce pro generovani nahodneho cisla
float RandomNumber () {
    float number = 0;
    number = MIN_RATE + (float)rand() / RAND_MAX * (MAX_RATE - MIN_RATE);
    return number;
}

// Naplneni pole nahodnymi cisly
float* AddToArray () {
    float number = 0;
    float* result = malloc(20 * sizeof(float));
    for (int i = 0; i < 20; i++) {
        number = RandomNumber();
        result[i] = number;
    }
    return result;
}

// Vypsani pole
void ReportArray (float* result) {
    float number = 0;
    for (int i = 0; i < 20; i++){
        number = result[i];
        if ((i + 1) % 5 == 0) {
            printf("%.2f\n", number);
        } else {
            printf("%.2f\t", number);
        }
    }
    printf("\n");
}

// Hlavni funkce programu
int main() {
    srand((unsigned int)time(NULL));
    float* result = AddToArray();
    ReportArray(result);
    free(result);
    return 0;
}