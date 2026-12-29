#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>
#include <ctype.h>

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

} Player;

// Funkce pro otevreni souboru
FILE* OpenFile (char* filename, const char* mode) {
    FILE* file = fopen(filename, mode);
    if (file == NULL) {
        printf("Nepodarilo se otevrit soubor %s.\n", filename);
        exit(EXIT_FAILURE);
    }
    return file;
}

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

// Funkce pro nacteni jednotlivych hracu ze souboru
Player* LoadPlayers (FILE* input, int* playerCount) {
    char buffer[256];
    bool isValid = false;
    while (fgets(buffer, sizeof(buffer), input) != NULL)
    {
        isValid = ValidateAliasLine(buffer);
        if (isValid == false) {
            printf("Soubor obsahuje nevalidni data.\n");
            exit(EXIT_FAILURE);
        }
    }  
}

int main(int argc, char *argv[]) {
    // Kontrola zda-li jsou zadany vsechny vstupni parametry
    if (argc != 4) {
        printf("Zadan nepovoleny pocet argumentu.\n");
        return 1;
    }
    // Ulozeni vstupnich parametru do promennych
    char *inputRecordFile = argv[1];
    char *inputAliasFile = argv[2];
    char *outputFile = argv[3];

    // Otevreni vstupnich souboru
    FILE* record_file = OpenFile(inputRecordFile, "r");
    FILE* alias_file = OpenFile(inputAliasFile, "r");
    
    // Zavreni vstupnich souboru
    fclose(record_file);
    fclose(alias_file);

    return 0;
}