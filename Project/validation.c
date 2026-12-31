#include <string.h>
#include <ctype.h>

#include "validation.h"

// Funkce pro validaci souboru s prezdivkami
bool ValidateAliasLine (const char* line) {
    bool result = true;
    bool commaFound = false;
    bool aliasFound = false;
    if (strchr(line, ',') == NULL || line[0] == ',') {
        result = false;
    } else {
        for (int i = 0; line[i] != '\0'; i++) {
             if (line[i] == ',' && commaFound == true) {
                result = false;
             } else if (line[i] == ',')
             {
                commaFound = true;
             } else if (line[i] != ',' && commaFound == false)
             {
                if (!isdigit((unsigned char)line[i])) {
                    result = false;
                }  
             } else {
                if (!isspace((unsigned char)line[i])) {
                    aliasFound = true;
                }
             }
        }
    }
    if (aliasFound == false) {
        result = false;
    }
    return result;
}

// Validace prvniho radku v souboru se statistikami ze zapasu
bool ValidateMatchHeader (const char* line) {
    bool result = false;
    if (strcmp(line, "match") == 0 || strcmp(line, "match\n") == 0 || 
    strcmp(line, "match\r\n") == 0) {
        result = true;
    } else {
        result = false;
    }
    return result;
}

// Validace radku s ID hracu
bool ValidateTeamIDs (const char* line) {
    bool result = true;
    bool digiFound = false;
    int commaCount = 0;
    if (strchr(line, ',') == NULL || line[0] == ',') {
        result = false;
    } else {
        for (int i = 0; line[i] != '\0' && line[i] != '\n' && line[i] != '\r'; i++) {
            if (line[i] == ',') {
                if (digiFound == false) {
                    result = false;
                } 
                commaCount++;
                digiFound = false;
            } else if (!isdigit((unsigned char)line[i]))
            {
                result = false;
            } else {
                digiFound = true;
            }
        }
    }
    if (commaCount != 2 || digiFound == false) {
        result = false;
    }
    return result;
}