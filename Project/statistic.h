// include guards - zabraňují opakovanému zahrnutí stejného 
// hlavičkového souboru během překladu
#ifndef STATISTIC_H
#define STATISTIC_H

#include "matches.h"
#include "players.h"

// Funkce pro vypocet statistik jednotliveho hrace
void CalculatePlayerStats (Player* players, int playerCount, const Match* matches, int matchCount);

#endif