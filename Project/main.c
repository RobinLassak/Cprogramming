#include <stdio.h>

// Struktura pro jednotliveho hrace
typedef struct
{
    int id;
    char* name;
    int kills;
    int assistants;
    int dead;
    int matches;
    int wins;
    int loose;
    int red_count;
    int blue_count;

} Player;


int main(int argc, char *argv[]) {
    // Kontrola zda-li jsou zadany vsechny vstupni parametry
    if (argc != 4) {
        printf("Zadan nepovoleny pocet argumentu.\n");
        return 1;
    }
    // Ulozeni vstupnich parametru do promennych
    char *inputRecordFile = argv[1];
    char *inputAliasFile = argv[2];
    char *outputFile = argv[3];

    return 0;
}