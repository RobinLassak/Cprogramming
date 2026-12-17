// Zadejte délku odvěsen pravoúhlého trojúhelníka. Program pomocí Pythagorovy věty vypočte 
// délku přepony. Pro kontrolu: zadáte-li odvěsny o délce 3 a 4, pak výsledek je 5 
// (přesněji 5,0, protože výsledek odmocniny se musí ukládat do desetinného typu )

#include <stdio.h>
#include <math.h>

// Funkce pro vypocet prepony
float HypotenuseF (float a, float b) {
    float result = sqrtf(a * a + b * b);
    return result;
}

// Funkce pro vypsani prepony
void HypotenuseReport (float hypotenuse) {
    printf("Delka prepony: %.2f\n", hypotenuse);
}

// Hlavni funkce programu
int main() {
    float x = 0;
    float y = 0;
    float result = 0;

    printf("Zadejte delku odvesen pravouhleho trojuhelnika: ");
    scanf("%f %f", &x, &y);

    result = HypotenuseF(x, y);
    HypotenuseReport(result);
    
    return 0;
}