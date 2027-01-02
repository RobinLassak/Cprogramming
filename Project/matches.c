#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>
#include <ctype.h>
#include <errno.h>
#include <limits.h>

#include "matches.h"
#include "validation.h"

Match* LoadMatches (FILE* input, int* matchCount, Player* players, int playerCount) {
    Match* matches = NULL;
    *matchCount = 0;
    char buffer[256];
    bool isValid = false;
    while (fgets(buffer, sizeof(buffer), input) != NULL)
    {
        Match oneMatch = {0};
        isValid = ValidateMatchHeader(buffer);
        if (isValid == false) {
            printf("Soubor obsahuje nevalidni data.\n");
            FreePlayers(players, playerCount);
            free(matches);
            exit(EXIT_FAILURE);
        } else {
            for (int i = 1; i <= 5; i++) {
                if (fgets(buffer, sizeof(buffer), input) != NULL) {
                    switch (i) {
                        case 1:
                            isValid = ValidateTeamIDs (buffer);
                            if (isValid == true) {
                                char* start = buffer;
                                char* end;
                                for (int j = 0; j < 3; j++) {
                                    errno = 0;
                                    long playerID = strtol(start, &end, 10);
                                    if (errno == ERANGE) {
                                        printf("ID hrace je mimo povoleny rozsah.\n");
                                        FreePlayers(players, playerCount);
                                        free(matches);
                                        exit(EXIT_FAILURE);
                                    } else {
                                        if (playerID > INT_MAX || playerID < INT_MIN) {
                                            printf("ID hrace je mimo povoleny rozsah.\n");
                                            FreePlayers(players, playerCount);
                                            free(matches);
                                            exit(EXIT_FAILURE);
                                        } else {
                                            oneMatch.red_team[j].id = (int)playerID;
                                        }
                                    }
                                    if (j < 2) {
                                        start = end + 1;
                                    }
                                }
                            }
                            break;
                        case 2:
                            isValid = ValidateTeamStats (buffer);
                            if (isValid == true) {
                                char* start = buffer;
                                char* end;
                                for (int j = 0; j < 3; j++) {
                                    for (int k = 0; k < 3; k++) {
                                        errno = 0;
                                        long number = strtol(start, &end, 10);
                                        if (errno == ERANGE) {
                                            printf("Statistika hrace je mimo povoleny rozsah.\n");
                                            FreePlayers(players, playerCount);
                                            free(matches);
                                            exit(EXIT_FAILURE);
                                        } else {
                                            if (number > INT_MAX || number < INT_MIN) {
                                                printf("Statistika hrace je mimo povoleny rozsah.\n");
                                                FreePlayers(players, playerCount);
                                                free(matches);
                                                exit(EXIT_FAILURE);
                                            } else {
                                                switch (k)
                                                {
                                                case 0:
                                                    oneMatch.red_team[j].kills = (int)number;
                                                    break;
                                                case 1:
                                                    oneMatch.red_team[j].assists = (int)number;
                                                    break;
                                                case 2:
                                                    oneMatch.red_team[j].deaths = (int)number;
                                                    break;
                                                default:
                                                    break;
                                                }
                                                
                                            }
                                        }
                                        if (j < 2 || k < 2) {
                                            start = end + 1;
                                        }
                                    }
                                }
                            }
                            break;
                        case 3:
                            isValid = ValidateTeamIDs (buffer);
                            if (isValid == true) {
                                char* start = buffer;
                                char* end;
                                for (int j = 0; j < 3; j++) {
                                    errno = 0;
                                    long playerID = strtol(start, &end, 10);
                                    if (errno == ERANGE) {
                                        printf("ID hrace je mimo povoleny rozsah.\n");
                                        FreePlayers(players, playerCount);
                                        free(matches);
                                        exit(EXIT_FAILURE);
                                    } else {
                                        if (playerID > INT_MAX || playerID < INT_MIN) {
                                            printf("ID hrace je mimo povoleny rozsah.\n");
                                            FreePlayers(players, playerCount);
                                            free(matches);
                                            exit(EXIT_FAILURE);
                                        } else {
                                            oneMatch.blue_team[j].id = (int)playerID;
                                        }
                                    }
                                    if (j < 2) {
                                        start = end + 1;
                                    }
                                }
                            }
                            break;
                        case 4:
                            isValid = ValidateTeamStats (buffer);
                            if (isValid == true) {
                                char* start = buffer;
                                char* end;
                                for (int j = 0; j < 3; j++) {
                                    for (int k = 0; k < 3; k++) {
                                        errno = 0;
                                        long number = strtol(start, &end, 10);
                                        if (errno == ERANGE) {
                                            printf("Statistika hrace je mimo povoleny rozsah.\n");
                                            FreePlayers(players, playerCount);
                                            free(matches);
                                            exit(EXIT_FAILURE);
                                        } else {
                                            if (number > INT_MAX || number < INT_MIN) {
                                                printf("Statistika hrace je mimo povoleny rozsah.\n");
                                                FreePlayers(players, playerCount);
                                                free(matches);
                                                exit(EXIT_FAILURE);
                                            } else {
                                                switch (k)
                                                {
                                                case 0:
                                                    oneMatch.blue_team[j].kills = (int)number;
                                                    break;
                                                case 1:
                                                    oneMatch.blue_team[j].assists = (int)number;
                                                    break;
                                                case 2:
                                                    oneMatch.blue_team[j].deaths = (int)number;
                                                    break;
                                                default:
                                                    break;
                                                }
                                                
                                            }
                                        }
                                        if (j < 2 || k < 2) {
                                            start = end + 1;
                                        }
                                    }
                                }
                            }
                            break;
                        case 5:
                            isValid = ValidateMatchWinner (buffer);
                            if (isValid == true) {
                                if (strcmp(buffer, "red") == 0 || strcmp(buffer, "red\n") == 0
                                || strcmp(buffer, "red\r\n") == 0) {
                                    oneMatch.winner = 1;
                                } else {
                                    oneMatch.winner = 2;
                                }
                            }
                            break;
                        default:
                            break;
                    }
                    if (isValid == false) {
                        printf("Soubor obsahuje nevalidni data.\n");
                        FreePlayers(players, playerCount);
                        free(matches);
                        exit(EXIT_FAILURE);
                    }
                } else {
                    printf("Nepodarilo se nacist data\n");
                    FreePlayers(players, playerCount);
                    free(matches);
                    exit(EXIT_FAILURE);
                }   
            }
            isValid = ValidateDuplicityID (&oneMatch);
            if (isValid == false) {
                printf("Zapas obsahuje duplicitni ID hrace.\n");
                FreePlayers(players, playerCount);
                free(matches);
                exit(EXIT_FAILURE);
            }
            isValid = ValidateExistID(&oneMatch, players, playerCount);
            if (isValid == false) {
                printf("Zapasu se zucastnil hrac s neexistujicim ID.\n");
                FreePlayers(players, playerCount);
                free(matches);
                exit(EXIT_FAILURE);
            }
            Match* temp = realloc(matches, (*matchCount + 1) * sizeof(Match));
            if (temp == NULL) {
                printf("Neuspesna alokace pameti.\n");
                FreePlayers(players, playerCount);
                free(matches);
                exit(EXIT_FAILURE);
            }
            matches = temp;
            matches[*matchCount] = oneMatch;
            (*matchCount)++;
        }
    }
    return matches;
}