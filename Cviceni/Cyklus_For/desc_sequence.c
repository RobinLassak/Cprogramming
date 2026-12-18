// Vypište klesající posloupnost čísel od 8 do -8.  
// Varianta: vypište stejnou posloupnost, ale pouze každé druhé (sudé) číslo. 
// (Nepoužívejte if.)

#include <stdio.h>

// Funkce pro vypis klesajici posloupnosti po 1
void DescOne (int max, int min) {
    for (int i = max; i >= min; i--) {
        if (i >= 0) {
            printf(" %d\n", i);
        } else {
            printf("%d\n", i);
        }
    }
}

// Funkce pro vypis klesajici posloupnosti po 2
void DescTwo (int max, int min) {
    for (int i = max; i >= min; i -= 2) {
        if (i >= 0) {
            printf(" %d\n", i);
        } else {
            printf("%d\n", i);
        }
    }
}

// Funkce pro vypis oddelovace
void PrintLine () {
    printf("-------------------------\n");
}

// Hlavni funkce programu
int main() {
    int max_number = 8;
    int min_number = -8;

    DescOne(max_number, min_number);
    PrintLine();
    DescTwo(max_number, min_number);

    return 0;
}