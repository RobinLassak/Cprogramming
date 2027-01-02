#include <stdio.h>
#include "players.h"
#include "report.h"

// Funkce pro vytvoreni obsahu vystupniho souboru
void CreateReport (FILE* outputFile, const Player* players, int playerCount) {
    fprintf(outputFile,
        "<!DOCTYPE html>\n"
        "<html lang=\"cs\">\n"
        "<head>\n"
        "    <meta charset=\"UTF-8\">\n"
        "    <meta name=\"viewport\" content=\"width=device-width, initial-scale=1.0\">\n"
        "    <title>League of Legends - Statistiky hráčů</title>\n"
        "</head>\n"
        "<body>\n"
        "    <h1>League of Legends - Statistiky hráčů</h1>\n"
    );
    fprintf(outputFile,
        "<table>\n"
        "    <thead>\n"
        "        <tr>\n"
        "            <th>ID</th>\n"
        "            <th>Name</th>\n"
        "            <th>Kills</th>\n"
        "            <th>Assists</th>\n"
        "            <th>Deaths</th>\n"
        "            <th>Matches</th>\n"
        "            <th>Wins</th>\n"
        "            <th>Losses</th>\n"
        "            <th>Red team</th>\n"
        "            <th>Blue team</th>\n"
        "            <th>KDA</th>\n"
        "            <th>Win rate</th>\n"
        "            <th>Avg. kills</th>\n"
        "        </tr>\n"
        "    </thead>\n"
        "    <tbody>\n"
    );
    for (int i = 0; i < playerCount; i++) {
        fprintf(outputFile, "<tr>\n");
        fprintf(outputFile, "<td>%d</td>\n", players[i].id);
        fprintf(outputFile, "<td>%s</td>\n", players[i].name);
        fprintf(outputFile, "<td>%d</td>\n", players[i].kills);
        fprintf(outputFile, "<td>%d</td>\n", players[i].assists);
        fprintf(outputFile, "<td>%d</td>\n", players[i].deaths);
        fprintf(outputFile, "<td>%d</td>\n", players[i].matches);
        fprintf(outputFile, "<td>%d</td>\n", players[i].wins);
        fprintf(outputFile, "<td>%d</td>\n", players[i].losses);
        fprintf(outputFile, "<td>%d</td>\n", players[i].red_count);
        fprintf(outputFile, "<td>%d</td>\n", players[i].blue_count);
        fprintf(outputFile, "<td>%.2f</td>\n", players[i].kda);
        fprintf(outputFile, "<td>%.2f%%</td>\n", players[i].win_rate);
        fprintf(outputFile, "<td>%.2f</td>\n", players[i].avg_kills);
        fprintf(outputFile, "</tr>\n");
    }
    fprintf(outputFile,
        "    </tbody>\n"
        "</table>\n"
    );
    fprintf(outputFile,
        "</body>\n"
        "</html>\n"
    );
}