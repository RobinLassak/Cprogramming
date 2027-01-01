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

// Validace radku se statistikami zapasu
bool ValidateTeamStats (const char* line) {
    bool result = true;
    bool digiFound = false;
    int commaCount = 0;
    int semicolonCount = 0;
    if (strchr(line, ',') == NULL || line[0] == ',' || line[0] == ';') {
        result = false; 
    } else {
        for (int i = 0; line[i] != '\0' && line[i] != '\n' && line[i] != '\r'; i++)
        {
            if (isdigit((unsigned char)line[i])) {
                digiFound = true;
            } else if (line[i] == ';')
            {
                if (digiFound == true) {
                    semicolonCount++;
                    digiFound = false;
                } else {
                    result = false;
                }
            } else if (line[i] == ',')
            {
                if (semicolonCount == 2 && digiFound == true) {
                    commaCount++;
                    semicolonCount = 0;
                    digiFound = false;
                } else {
                    result = false;
                }
            } else {
                result = false;
            }
        }
    }
    if (semicolonCount != 2 || digiFound == false || commaCount != 2) {
        result = false;
    }
    return result;
}

// validace radku se jmenem viteze zapasu
bool ValidateMatchWinner (const char* line) {
    bool result = false;
    if (strcmp(line, "red") == 0 || strcmp(line, "red\n") == 0 || 
    strcmp(line, "red\r\n") == 0) {
        result = true;
    } else if (strcmp(line, "blue") == 0 || strcmp(line, "blue\n") == 0 || 
    strcmp(line, "blue\r\n") == 0)
    {
        result = true;
    } else {
        result = false;
    }
    return result;
} 

// Kontrola duplicitniho ID v teamu
bool ValidateDuplicityID (const Match* oneMatch) {
    bool result = true;
    int all_id[6];
    for (int i = 0; i < 3; i++) {
        all_id[i] = oneMatch->red_team[i].id;
        all_id[i + 3] = oneMatch->blue_team[i].id;
    }
    for (int i = 0; i < 6; i++) {
        for (int j = i + 1; j < 6; j++) {
            if (all_id[i] == all_id[j]) {
                result = false;
            }
        }
    }
    return result;
}

// Kontrola zda-li se ID hrace nachazi v seznamu hracu
bool ValidateExistID (const Match* oneMatch, const Player* players, int playerCount) {
    bool result = true;
    int all_id[6];
    for (int i = 0; i < 3; i++) {
        all_id[i] = oneMatch->red_team[i].id;
        all_id[i + 3] = oneMatch->blue_team[i].id;
    }
    for (int i = 0; i < 6; i++) {
        bool idFound = false;
        for (int j = 0; j < playerCount; j++) {
            if (all_id[i] == players[j].id) {
                idFound = true;
                break;
            }
        }
        if (idFound == false) {
            result = false;
        }
    }
    return result;
}