// Pro danou dvojici čísel x,y spočítejte hodnotu výrazu 1/(x.y). 
// Pokud by byl jmenovatel nulový, tak nepočítá, ale vypíše varovné hlášení. 

#include <stdio.h>

// Funkce pro vypocet vyrazu
float CalculationF (float num1, float num2) {
    float result = 0;

    if (num1 == 0 || num2 == 0) {
        result = 0;
    } else {
        result = 1 / (num1 * num2);
    }
    return result;
}

// Hlavni funkce programu
int main () {
    float x = 0;
    float y = 0;
    float result = 0;

    printf("Zadejte dve libovolna cisla: ");
    scanf("%f %f", &x, &y);

    result = CalculationF(x, y);

    if (result == 0) {
        printf("Jmenovatel nemuze byt nulovy.\n");
    } else {
        printf("vysledek vyrazu 1 / (%.2f * %.2f) je %.3f\n", x, y, result);
    }

    return 0;
}