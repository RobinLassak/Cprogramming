#include <stdio.h>
#include <stdlib.h>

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

// Funkce pro otevreni souboru
FILE* OpenFile (char* filename, const char* mode) {
    FILE* file = fopen(filename, mode);
    if (file == NULL) {
        printf("Nepodarilo se otevrit soubor %s.\n", filename);
        exit(EXIT_FAILURE);
    }
    return file;
}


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

    // Otevreni vstupnich souboru
    FILE* record_file = OpenFile(inputRecordFile, "r");
    FILE* alias_file = OpenFile(inputAliasFile, "r");
    
    // Zavreni vstupnich souboru
    fclose(record_file);
    fclose(alias_file);

    return 0;
}