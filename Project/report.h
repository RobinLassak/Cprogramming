// include guards - zabraňují opakovanému zahrnutí stejného 
// hlavičkového souboru během překladu
#ifndef REPORT_H
#define REPORT_H

#include <stdio.h>
#include "players.h"

// Funkce pro vytvoreni obsahu vystupniho souboru
void CreateReport (FILE* outputFile, const Player* players, int playerCount);

#endif