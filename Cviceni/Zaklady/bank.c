// Zadejte částku peněz, které jsou uloženy v bance, úrok a délku uložení. 
// Vypočítejte, kolik bude v bance po uplynutí uvedené doby. Nepočítejte úroky z úroků.

#include <stdio.h>

// Funkce pro vypocet castky i s uroky
float FinalMoney (float capital, float time, float interest){
    float interestMoney = ((capital / 100) * interest) * time;
    float sum = (interestMoney + capital);
    return sum;
}

// Hlavni funkce programu
int main () {
    // Promenne inicializovane na nulu
    float money = 0;
    float timeOfInterest = 0;
    float interest = 0;
    float result = 0;

    // Ziskani dat od uzivatele
    printf("Zadejte castku: ");
    scanf("%f", &money);

    printf("Zadejte urok: ");
    scanf("%f", &interest);

    printf("Zadejte delku ulozeni penez: ");
    scanf("%f", &timeOfInterest);

    // Zavolani funkce pro vypocet vysledne castky
    result = FinalMoney(money, timeOfInterest, interest);

    //Vypis vysledku
    printf("Finalni castka po uroceni je: %.2f\n", result);
}