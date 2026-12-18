// Vygenerujte 20 celých náhodných čísel v rozsahu 10..50. Zjistěte, 
// o kolik se jejich střední hodnota (průměr) liší od středu intervalu, tedy od 30.

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define ARRAY_SIZE 20

// Funkce pro generovani nahodneho cisla
int RandomNumber (int min, int max) {
    int number = 0;
    number = min + rand() % (max - min + 1);
    return number;
}

// Funkce pro vypocet prumeru
int AverageF (int* array, int size) {
    int sum = 0;
    int count = 0;
    int result = 0;

    for (int i = 0; i < size; i++) {
        sum += array[i];
        count++;
    }
    result = sum / count;
    return result;
}

// Funkce pro vypocet o kolik se lisi od stredu intervalu
int DifferenceF (int average, int center) {
    int result = 0;
    if (average > center) {
        result = average - center;
    } else if (average < center)
    {
        result = center - average;
    } else {
        result = center;
    }
    return result;
}

// Vypocet stredu intervalu
int CenterCalcF (int min, int max) {
    int result = 0;
    result = (max + min) / 2;
    return result;
}

// Funkce pro vypis
void ReportF (int* array, int size, int center, int average, int difference) {
    printf("Nahodna cisla:\n\n");
    for (int i = 0; i < size; i++) {
        int value = array[i];
        printf("%d\n", value);
    }
    printf("\n-----------------------\n\n");
    printf("Stred intervalu: %d\n", center);
    printf("Prumer cisel: %d\n", average);
    printf("Rozdil od stredu intervalu: %d\n\n", difference);
}

// Hlavni Funkce programu
int main() {
    srand((unsigned int)time(NULL));

    int number = 0;
    int numbers_array[ARRAY_SIZE];
    int min_range = 10;
    int max_range = 50;
    int center = 0;
    int average = 0;
    int difference = 0;

    center = CenterCalcF(min_range, max_range);

    for (int i = 0; i <= 19; i++) {
        number = RandomNumber(min_range, max_range);
        numbers_array[i] = number;
    }

    average = AverageF(numbers_array, ARRAY_SIZE);
    difference = DifferenceF(average, center);

    ReportF(numbers_array, ARRAY_SIZE, center, average, difference);

    return 0;
}