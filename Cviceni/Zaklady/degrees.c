// Převeďte úhel zadaný v radiánech na stupně.

#include <stdio.h>
#include <math.h>

// Funkce pro prevod radianu na stupne
float RadiansToDegrees (float radians) {
    float degrees = radians * (180 / M_PI);
    return degrees;
}

// Hlavni funkce programu
int main () {
    float radians = 0;
    float result = 0;

    printf("Zadejte uhel v radianech: ");
    scanf("%f", &radians);

    result = RadiansToDegrees(radians);

    printf("Zadany uhel ve stupnich: %.2f\n", result);
    
    return 0;
}