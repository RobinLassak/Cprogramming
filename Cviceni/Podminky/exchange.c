// Zadejte částku v Kč a pak si z nabídky vyberte měnu, na kterou chcete směnit 
// (např. EUR, USD, GBP atd.). Počítač přepočítá částku na tuto měnu.
/*1-EUR, 2-USD, 3-GBP*/

#include <stdio.h>

#define EUR 24.49
#define USD 22.96
#define GBP 29.32

// Funkce pro prevod castky
float ConvertAmount (float amount, int currency){
    float result = 0;
    switch (currency)
    {
    case 1:
        result = amount / EUR;
        break;
    case 2:
        result = amount / USD;
        break;
    case 3:
        result = amount / GBP;
        break;
    default:
        printf("Zadane neplatne cislo meny.\n");
        break;
    }
    return result;
}

// Funkce pro vypis vysledku
void ResultReport (float result) {
    if (result != 0) {
        printf("Castka po prevodu: %.3f\n", result);
    } else {
        printf("Prevod se nezdaril.\n");
    }
}

// Hlavni funkce programu
int main() {
    float amount = 0;
    int currency = 0;

    printf("Zadejte castku v korunach: ");
    scanf("%f", &amount);

    printf("Zadejte cislo meny. (1-EUR, 2-USD, 3-GBP): ");
    scanf("%d", &currency);

    ResultReport(ConvertAmount(amount, currency));
    
    return 0;
}

