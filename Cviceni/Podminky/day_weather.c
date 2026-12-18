// Program se zeptá, zda je den a zda je horko (odpověď a/n). Pouze v případě obou odpovědí 
// kladných vám navrhne jít si zaplavat. Použijte jen jeden příkaz IF 
//(ale se složenou podmínkou). Na rozdíl od obdobného příkladu v BasicCv.doc 
// uvažujte tentokrát i případ, že by uživatel omylem zadal odpověď na první či druhý 
// dotaz velkým písmenem.

#include <stdio.h>
#include <string.h>

// Funkce pro odpoved
void AnswerF (char day_answer, char weather_answer) {
    if (day_answer == 'a' || day_answer == 'A') {
        if (weather_answer == 'a' || weather_answer == 'A') {
            printf("Jdi si zaplavat.\n");
        } else if (weather_answer == 'n' || weather_answer == 'N')
        {
            printf("Dnes neni pocasi na koupani.\n");
        } else {
            printf("Neplatna odpoved.\n");
        }    
    } else if (day_answer == 'n' || day_answer == 'N')
    {
        printf("Je noc! Bez spat.\n");
    } else {
        printf("Neplatna odpoved.\n");
    }
}

// Hlavni funkce programu
int main() {
    char day = '\0';
    char weather = '\0';

    printf("Je den? (odpověď a/n): ");
    scanf(" %c", &day);

    printf("Je horko? (odpověď a/n): ");
    scanf(" %c", &weather);

    AnswerF(day, weather);

    return 0;
}