// Zadejte číslo měsíce (1 až 12). Program vypíše, kolik má měsíc dní 
// (únor má zjednodušeně 28 dní). Proveďte pomocí if i case.

#include <stdio.h>

// Funkce pro vypis pomoci If
int DaysIfF (int month) {
    int days = 0;
    if (month == 1 || month == 3 || month == 5 || month == 7 ||
    month == 8 || month == 10 || month == 12) {
        days = 31;
    } else if (month == 4 || month == 6 || month == 9 || month == 11)
    {
        days = 30;
    } else if (month == 2)
    {
        days = 28;
    } else {
        days = 0;
    }
    return days;
}

// Funkce pro vypis pomoci Switch
int DaysSwitchF (int month) {
    int days = 0;
    switch (month)
    {
    case 1: case 3: case 5: case 7: case 8: case 10: case 12:
        days = 31;
        break;
    case 4: case 6: case 9: case 11:
        days = 30;
        break;
    case 2:
        days = 28;
        break;
    default:
        days = 0;
        break;
    }
    return days;
}

// Funkce pro vypis
void ReportDays (int result) {
    printf("Vami zadany mesic ma %d dnu.\n", result);
}

// Funce pro vypis oddelovace
void LineF () {
    printf("-------------------\n\n");
}

// Hlavni funkce programu
int main() {
    int month = 0;

    printf("Zadejte číslo měsíce (1 až 12): ");
    scanf("%d", &month);

    LineF();
    printf("Pomoci if: \n\n");
    ReportDays(DaysIfF(month));
    LineF();
    printf("Pomoci switch: \n\n");
    ReportDays(DaysSwitchF(month));
    LineF();
    
    return 0;
}