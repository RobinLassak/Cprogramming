// include guards - zabraňují opakovanému zahrnutí stejného 
// hlavičkového souboru během překladu
#ifndef VALIDATION_H
#define VALIDATION_H

#include <stdbool.h>

// Deklarace pouzitych funkci
bool ValidateAliasLine (const char* line); // validace radku v souboru se jmeny hracu

#endif