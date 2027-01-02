#include <stdio.h>

#include "players.h"
#include "matches.h"
#include "statistic.h"

// Funkce pro vypocet statistik jednotliveho hrace
void CalculatePlayerStats (Player* players, int playerCount, const Match* matches, int matchCount) {
    for (int i = 0; i < matchCount; i++) {
        for (int j = 0; j < playerCount; j++) {
            for (int k = 0; k < 3; k++) {
                if (players[j].id == matches[i].red_team[k].id) {
                    players[j].kills += matches[i].red_team[k].kills;
                    players[j].assists += matches[i].red_team[k].assists;
                    players[j].deaths += matches[i].red_team[k].deaths;
                    players[j].matches++;
                    players[j].red_count++;
                    if (matches[i].winner == 1) {
                        players[j].wins++;
                    } else {
                        players[j].losses++;
                    }
                } else if (players[j].id == matches[i].blue_team[k].id)
                {
                    players[j].kills += matches[i].blue_team[k].kills;
                    players[j].assists += matches[i].blue_team[k].assists;
                    players[j].deaths += matches[i].blue_team[k].deaths;
                    players[j].matches++;
                    players[j].blue_count++;
                    if (matches[i].winner == 2) {
                        players[j].wins++;
                    } else {
                        players[j].losses++;
                    }
                }
                
            }
        }
    }
}