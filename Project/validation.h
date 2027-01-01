// include guards - zabraňují opakovanému zahrnutí stejného 
// hlavičkového souboru během překladu
#ifndef VALIDATION_H
#define VALIDATION_H

#include <stdbool.h>

#include "matches.h"
#include "players.h"

// Deklarace pouzitych funkci

// Soubor se jmeny hracu
bool ValidateAliasLine (const char* line); // validace radku

// Soubor se statistikami ze zapasu
bool ValidateMatchHeader (const char* line); // validace prvniho radku (match)

bool ValidateTeamIDs (const char* line); // validace radku s id hracu

bool ValidateTeamStats (const char* line); // validace radku se statistikami zapasu

bool ValidateMatchWinner (const char* line); // validace radku se jmenem viteze zapasu

// Kontrola duplicitniho ID v teamu
bool ValidateDuplicityID (const Match* oneMatch);

// Kontrola zda-li se ID hrace nachazi v seznamu hracu
bool ValidateExistID (const Match* oneMatch, const Player* players, int playerCount);

#endif