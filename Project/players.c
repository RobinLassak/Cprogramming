#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>
#include <ctype.h>
#include <errno.h>
#include <limits.h>

#include "players.h"
#include "validation.h"

// Funkce pro uvolneni alokovane pameti
void FreePlayers (Player* players, int playerCount) {
    for (int i = 0; i < playerCount; i++) {
        free(players[i].name);
    }
    free(players);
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