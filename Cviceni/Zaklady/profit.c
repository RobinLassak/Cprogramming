// Z  klávesnice se  zadá očekávaný a  skutečný zisk. 
// Počítač oznámí, kolika procent bylo dosaženo.

#include <stdio.h>

// Funkce pro vypocet dosazenych procent zisku
float PercentageProfit (float expectedProfit, float realProfit) {
    float onePercentage = expectedProfit / 100;
    float result = realProfit / onePercentage;
    return result;
}

// Hlavni funkce programu
int main () {
    float exProfit = 0;
    float reProfit = 0;
    float percentageResult = 0;

    printf("Zadejte svuj ocekavany zisk: ");
    scanf("%f", &exProfit);

    printf("Zadejte svuj skutecny zisk: ");
    scanf("%f", &reProfit);

    percentageResult = PercentageProfit(exProfit, reProfit);

    printf("Bylo dosazeno %.1f procent ocekavaneho zisku.\n", percentageResult);

    return 0;
}