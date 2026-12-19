// Program se zeptá, jak je venku, nabídne vám: úmorné vedro, zima, déšť, mlha, tma, 
// chumelenice, atd. Podle toho vám navrhne, co máte dělat, např. dobře se obléci, 
// jít na plovárnu atd. Nepoužívejte příkaz IF.

/* 1 - úmorné vedro, 2 - zima, 3 - déšť, 4 - mlha, 5 - tma, 6 - chumelenice*/

#include <stdio.h>

// Funkce pro odpoved
void AnswerF (int answer_number){
    switch (answer_number)
    {
    case 1:
        printf("Hodne pij at nedostanes upal.\n");
        break;
    case 2:
        printf("Teple se oblec.\n");
        break;
    case 3:
        printf("Vem si destnik.\n");
        break;
    case 4:
        printf("Pozor at se nestratis, nechod daleko.\n");
        break;
    case 5:
        printf("Vem si baterku.\n");
        break;
    case 6:
        printf("Radsi nikam nechod a pockej az prestane.\n");
        break;
    default:
        printf("Neplatna odpoved.\n");
        break;
    }
}

// Hlavni funkce programu
int main() {
    int answer = 0;

    printf("Napoveda: 1-úmorné vedro, 2-zima, 3-déšť, 4-mlha, 5-tma, 6-chumelenice\n");
    printf("Napiste jak je venku podle napovedy. Vzdy jedno cislo: ");
    scanf("%d", &answer);

    AnswerF(answer);
    return 0;
}