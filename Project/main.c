#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "players.h"
#include "matches.h"
#include "statistic.h"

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
    Match* matches; // Pole vsech zapasu
    int playerCount = 0; // Pocet vsech hracu
    int matchCount = 0; // Pocet vsech zapasu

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

    // Zpracovani vstupnich souboru 
    players = LoadPlayers(alias_file, &playerCount);
    matches = LoadMatches(record_file, &matchCount, players, playerCount);

    // Vypocet hlavnich statistik pro vsechny hrace
    CalculatePlayerStats(players, playerCount, matches, matchCount);

    // Testy
    for (int i = 0; i < matchCount; i++) {
        printf("Red team:\n");
        for (int j = 0; j < 3; j++) {
            printf("ID: %d | kills: %d | assists: %d | deaths: %d\n", matches[i].red_team[j].id, matches[i].red_team[j].kills,
            matches[i].red_team[j].assists, matches[i].red_team[j].deaths);
        }
        printf("Blue team:\n");
        for (int j = 0; j < 3; j++) {
            printf("ID: %d | kills: %d | assists: %d | deaths: %d\n", matches[i].blue_team[j].id, matches[i].blue_team[j].kills,
            matches[i].blue_team[j].assists, matches[i].blue_team[j].deaths);   
        }
        printf("Winner: %d\n", matches[i].winner);
    }
    
    // Zavreni vstupnich souboru
    fclose(record_file);
    fclose(alias_file);

    // Uvolneni pameti
    FreePlayers(players, playerCount);
    free(matches);

    return 0;
}