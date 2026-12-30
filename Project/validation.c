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