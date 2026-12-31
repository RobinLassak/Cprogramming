#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "players.h"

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
    Player* players; // Pole vsech hracu
    int count = 0; // Pocet vsech hracu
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

    // Zpracovani souboru s jmeny a id hracu
    players = LoadPlayers(alias_file, &count);

    for (int i = 0; i < count; i++) {
        printf("ID Hrace: %d | Jmeno Hrace: %s\n", players[i].id, players[i].name);
    }
    
    // Zavreni vstupnich souboru
    fclose(record_file);
    fclose(alias_file);

    // Uvolneni pameti
    FreePlayers(players, count);

    return 0;
}