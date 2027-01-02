// include guards - zabraňují opakovanému zahrnutí stejného 
// hlavičkového souboru během překladu
#ifndef STATISTIC_H
#define STATISTIC_H

#include "matches.h"
#include "players.h"

// Funkce pro vypocet hlavnich statistik
void CalculatePlayerStats (Player* players, int playerCount, const Match* matches, int matchCount);

// Funkce pro vypocet doplnkovych statistik
void CalculateAdditionalStats (Player* players, int playerCount);

#endif