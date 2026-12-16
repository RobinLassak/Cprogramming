// První auto ujelo trasu S1 za čas T1 a druhé trasu S2 za čas T2. (údaje zadejte). 
// Spočítejte průměrnou rychlost obou aut a vypište zprávu "... auto je o ... rychlejší".

#include <stdio.h>

// Funkce pro spocitani prumerne rychlosti
float AverageSpeed (float s, float t) {
    float result = s / (t / 60);
    return result;
}

// Funkce pro zjisteni rychlejsiho auta
void FasterCar (float average1, float average2) {
    float result = 0;
    if (average1 > average2) {
        result = average1 - average2;
        printf("Prvni auto je rychlejsi o %.2f km/h.\n", result);
    } else if (average2 - average1)
    {
        result = average2 - average1;
        printf("Druhe auto je rychlejsi o %.2f km/h.\n", result);
    } else {
        printf("Obě dvě auta jsou stejne rychlá.\n");
    }
}

// Hlavni funkce programu
int main() {
    float route1 = 0;
    float route2 = 0;
    float time1 = 0;
    float time2 = 0;
    float speed1 = 0;
    float speed2 = 0;

    printf("Zadejte trasu v km a cas v min u prvniho auta: ");
    scanf("%f %f", &route1, &time1);
    speed1 = AverageSpeed(route1, time1);

    printf("Zadejte trasu v km a cas v min u druheho auta: ");
    scanf("%f %f", &route2, &time2);
    speed2 = AverageSpeed(route2, time2);

    FasterCar(speed1, speed2);

    return 0;
}