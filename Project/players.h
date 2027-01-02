// include guards - zabraňují opakovanému zahrnutí stejného 
// hlavičkového souboru během překladu
#ifndef PLAYERS_H
#define PLAYERS_H

#include <stdio.h>

// Struktura pro jednotliveho hrace
typedef struct
{
    int id;
    char* name;
    int kills;
    int assists;
    int deaths;
    int matches;
    int wins;
    int losses;
    int red_count;
    int blue_count;
    double kda;
    double win_rate;
    double avg_kills;

} Player;

// Deklarace pouzitych funkci
void FreePlayers (Player* players, int playerCount); // Uvolneni pameti

Player* LoadPlayers (FILE* input, int* playerCount); // Zpracovani souboru se jmeny

#endif