// Zadejte celé číslo (do 100), program vypíše všechny jeho dělitele 
// (použij operátor modulo)

#include <stdio.h>
#include <stdlib.h>

// Funkce pro zjisteni delitele
int DivisorF (int number, int is_divisor) {
    int divisor = 0;
    if (number % is_divisor == 0) {
        divisor = is_divisor;
    } else {
        divisor = 0;
    }
    return divisor;
}

// Naplneni pole vsemi deliteli
int* AddToArray (int number, int* divisors, int* size) {
    int result = 0;
    for (int i = 1; i <= number; i++) {
        result = DivisorF(number, i);
        if (result != 0) {
            int* temp = realloc(divisors, (*size + 1) * sizeof(int));
            if (temp == NULL) {
                return divisors;
            }
            divisors = temp;
            divisors[*size] = result;
            (*size)++;
        }
    }
    return divisors;
}

// Vypis vsech delitelu
void ReportDivisors (int* divisors, int size, int number) {
    int not_null = 0;
    for (int i = 0; i < size; i++) {
        if (divisors[i] != 0) {
            not_null++;
        }
    }
    if (not_null > 0) {
        printf("Delitele pro cislo %d:\n", number);
        for (int i = 0; i < size; i++) {
            printf("%d, ", divisors[i]);
        }
        printf("\n");
    } else {
        printf("Zadane cislo nema delitele.\n");
    }
}

// Hlavni funkce programu
int main() {
    int num = 0;
    int* result = NULL;
    int size = 0;

    printf("Zadejte libovolne cele cislo do 100: ");
    scanf("%d", &num);
    
    if (num > 0 && num < 101) {
        result = AddToArray(num, result, &size);
        ReportDivisors(result, size, num);
    } else {
        printf("Zadane cislo je mimo pozadovany rozsah.\n");
    }

    free(result);
    return 0;
}