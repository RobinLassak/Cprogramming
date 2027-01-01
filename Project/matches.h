// include guards - zabraňují opakovanému zahrnutí stejného 
// hlavičkového souboru během překladu
#ifndef MATCHES_H
#define MATCHES_H

#include <stdio.h>

#include "players.h"

typedef struct 
{
    int id;
    int kills;
    int assists;
    int deaths;

} MatchPlayer;

typedef struct 
{
    MatchPlayer red_team[3];
    MatchPlayer blue_team[3];
    int winner; // red - 1, blue - 2

} Match;

// Deklarace pouzitych funkci
Match* LoadMatches (FILE* input, int* matchCount, Player* players, int playerCount);

#endif