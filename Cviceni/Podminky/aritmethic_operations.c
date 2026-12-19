// Uživatel zadá dvě čísla. Poté se objeví nabídka, zda chce sčítat, 
// odčítat, násobit, dělit nebo končit. Poté se objeví výsledek vybrané operace se zadanými 
// čísly nebo program skončí.
/*1-scitani, 2-odcitani, 3-nasobeni, 4-deleni*/

#include <stdio.h>

// Funkce po aritmeticke operace
float AddF (float num1, float num2) {
    float result = 0;
    result = num1 + num2;
    return result;
}

float SubF (float num1, float num2) {
    float result = 0;
    result = num1 - num2;
    return result;
}

float MulipF (float num1, float num2) {
    float result = 0;
    result = num1 * num2;
    return result;
}

float DivF (float num1, float num2) {
    float result = 0;
    result = num1 / num2;
    return result;
}

// Funkce pro vypis vysledku
void ResultReport (float num1, float num2, int operation) {
    float result = 0;
    switch (operation)
    {
    case 1:
        result = AddF(num1, num2);
        printf("%.2f + %.2f = %.2f\n", num1, num2, result);
        break;
    case 2:
        result = SubF(num1, num2);
        printf("%.2f - %.2f = %.2f\n", num1, num2, result);
        break;
    case 3:
        result = MulipF(num1, num2);
        printf("%.2f * %.2f = %.2f\n", num1, num2, result);
        break;
    case 4:
        result = DivF(num1, num2);
        printf("%.2f / %.2f = %.2f\n", num1, num2, result);
        break;
    default:
        printf("Neplatne cislo operace.\n");
        break;
    }
}

// Hlavni funkce programu
int main() {
    float x = 0;
    float y = 0;
    int operation = 0;

    printf("Zadejte dve libovolna cisla: ");
    scanf("%f %f", &x, &y);

    printf("Zadejte cislo operace. (1-scitani, 2-odcitani, 3-nasobeni, 4-deleni): ");
    scanf("%d", &operation);

    ResultReport(x, y, operation);
    return 0;
}