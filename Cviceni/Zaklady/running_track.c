// Sestavte program, který se zeptá na délku běžecké trati v metrech a poté na čas běžce
// na této trati ve vteřinách. Poté zobrazí, jakou průměrnou rychlostí v [km/hod] 
// běžec běžel. (program Doc. Homoly)

#include <stdio.h>

// Funkce pro vypocet prumerne rychlosti
float AverageSpeed (float route, float time) {
    float result = (route / time) * 3.6;
    return result;
}

// Funkce pro vypis prumerne rychlosti
void ReportSpeed (float average) {
    printf("Prumerna rychlost bezce: %.1f km/h\n", average);
}

// Hlavni cast programu
int main() {
    float s = 0;
    float t = 0;
    float speed = 0;

    printf("Zadejte delku bezecke trati v metrech: ");
    scanf("%f", &s);

    printf("Zadejte cas bezce ve vterinach: ");
    scanf("%f", &t);

    speed = AverageSpeed(s, t);
    ReportSpeed(speed);

    return 0;
}