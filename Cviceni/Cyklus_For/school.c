// Totéž jako d1, ale předem se zadá počet tříd:
// Zadejte postupně, kolik je v každé třídě žáků (0=konec). Program spočítá, 
// kolik je žáků v celé škole a průměrný počet žáků ve třídě. 
// Ověřte, že nula do platných dat nepatří. Nesmí se tedy stát, že při zadání 30 a 0 
// (tedy jen jedna třída a to s 30 žáky) vyjde průměrný počet žáků 15 
// (omylem se uvažovaly dvě třídy, jedna má 30 a druhá 0 žáků)

#include <stdio.h>

// Struktura pro ziskani dvou hodnot z jedne funkce (Pocet naplnenych trid, sum zaku)
typedef struct
{
    int class_with_students;
    int sum;
} School;


// Celkovy pocet zaku ve tride
School SumF (int class_count) {
    School result;
    int sum = 0;
    int students = 0;
    int count = 0;

    for (int i = 1; i <= class_count; i++) {
        printf("Zadejte pocet zaku v %d. tride: ", i);
        scanf("%d", &students);
        if (students != 0) {
            count++;
        }
        sum += students;
    }
    result.class_with_students = count;
    result.sum = sum;
    return result;
}

// Prumerny pocet zaku na tridu
int AverageF (int class_count, int sum) {
    int average = 0;
    average = sum / class_count;
    return average;
}

// Vypis vysledku
void ReportF (int sum, int average) {
    printf("Celkovy pocet zaku ve skole: %d\n", sum);
    printf("Prumer zaku na tridu: %d\n", average);
}

// Hlavni funkce programu
int main() {
    int class_count = 0;
    int sum = 0;
    int average = 0;
    School result;

    printf("Zadejte pocet trid ve skole: ");
    scanf("%d", &class_count);

    result = SumF(class_count);
    average = AverageF(result.class_with_students, result.sum);

    ReportF(result.sum, average);

    return 0;
}