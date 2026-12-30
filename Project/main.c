#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>
#include <ctype.h>
#include <errno.h>
#include <limits.h>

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

// Funkce pro uvolneni alokovane pameti
void FreePlayers (Player* players, int playerCount) {
    for (int i = 0; i < playerCount; i++) {
        free(players[i].name);
    }
    free(players);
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
    Player* players = NULL;
    *playerCount = 0;
    char buffer[256];
    long playerID = 0;
    bool isValid = false;
    while (fgets(buffer, sizeof(buffer), input) != NULL)
    {
        Player OnePlayer = {0};
        isValid = ValidateAliasLine(buffer);
        if (isValid == false) {
            printf("Soubor obsahuje nevalidni data.\n");
            FreePlayers(players, *playerCount);
            exit(EXIT_FAILURE);
        }
        char* comma = strchr(buffer, ',');
        char* name = comma + 1;
        size_t length = strlen(name);
        char* copy = malloc((length + 1) * sizeof(char));
        if (copy == NULL) {
            printf("Neuspesna alokace pameti.\n");
            FreePlayers(players, *playerCount);
            exit(EXIT_FAILURE);
        }
        strcpy(copy, name);
        size_t index = strcspn(copy, "\r\n");
        copy[index] = '\0';
        OnePlayer.name = copy;
        errno = 0;
        playerID = strtol(buffer, NULL, 10);
        if (errno == ERANGE) {
            printf("ID hrace je mimo povoleny rozsah.\n");
            FreePlayers(players, *playerCount);
            free(copy);
            exit(EXIT_FAILURE);
        } else {
            if (playerID > INT_MAX || playerID < INT_MIN) {
                printf("ID hrace je mimo povoleny rozsah.\n");
                FreePlayers(players, *playerCount);
                free(copy);
                exit(EXIT_FAILURE);
            } else {
                int value = (int)playerID;
                OnePlayer.id = value;
            }
        }
        for (int i = 0; i < *playerCount; i++) {
            if (players[i].id == OnePlayer.id) {
                printf("ID hrace jiz existuje.\n");
                FreePlayers(players, *playerCount);
                free(copy);
                exit(EXIT_FAILURE);
            }
        }
        Player* temp = realloc(players, (*playerCount + 1) * sizeof(Player));
        if (temp == NULL) {
            printf("Neuspesna alokace pameti.\n");
            FreePlayers(players, *playerCount);
            free(copy);
            exit(EXIT_FAILURE);
        }
        players = temp;
        players[*playerCount] = OnePlayer;
        (*playerCount)++;
    }
    return players;  
}

int main(int argc, char *argv[]) {
    Player* players; // Pole vsech hracu
    int count = 0; // Pocet vsech hracu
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

    // Zpracovani souboru s jmeny a id hracu
    players = LoadPlayers(alias_file, &count);
    
    // Zavreni vstupnich souboru
    fclose(record_file);
    fclose(alias_file);

    // Uvolneni pameti
    FreePlayers(players, count);

    return 0;
}