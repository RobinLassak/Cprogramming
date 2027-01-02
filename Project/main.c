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

    // Vypocet doplnkovych statistik pro vsechny hrace
    CalculateAdditionalStats(players, playerCount);

    // Testy
    for (int i = 0; i < playerCount; i++) {
        printf("ID hrace: %d\n", players[i].id);
        printf("Jmeno hrace: %s\n", players[i].name);
        printf("Pocet zabiti: %d\n", players[i].kills);
        printf("Pocet asistenci: %d\n", players[i].assists);
        printf("Pocet smrti: %d\n", players[i].deaths);
        printf("Pocet vitezstvi: %d\n", players[i].wins);
        printf("Pocet proher: %d\n", players[i].losses);
        printf("Pocet zapasu: %d\n", players[i].matches);
        printf("Pocet zapasu za cervene: %d\n", players[i].red_count);
        printf("Pocet zapasu za modre: %d\n", players[i].blue_count);
        printf("KDA hrace: %.2f\n", players[i].kda);
        printf("Avg kills hrace: %.2f\n", players[i].avg_kills);
        printf("Win rate hrace: %.2f\n", players[i].win_rate);
        printf("---------------------\n");
    }
    
    // Zavreni vstupnich souboru
    fclose(record_file);
    fclose(alias_file);

    // Uvolneni pameti
    FreePlayers(players, playerCount);
    free(matches);

    return 0;
}