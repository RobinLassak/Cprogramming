// Zadejte dvě čísla, počítač napíše "První číslo je větší (nebo menší)"

#include <stdio.h>

// Funkce pro porovnani dvou cisel
void CompareF (int num1, int num2) {
    if (num1 > num2) {
        printf("Prvni cislo je vetsi.\n");
    } else if (num1 < num2)
    {
        printf("Prvni cislo je mensi.\n");
    } else {
        printf("Obe cisla jsou stejne velka.\n");
    }
}

// Hlavni funkce programu
int main() {
    int x = 0;
    int y = 0;

    printf("Zadejte dve cela cisla: ");
    scanf("%d %d", &x, &y);

    CompareF(x, y);
    
    return 0;
}