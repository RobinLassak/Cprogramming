// Počítač se zeptá:  "Chcete skončit?  (A/N)" Při stisku A program skončí,  
// při stisku čehokoliv jiného se vypíše  "A stejně skončím!" a program skončí.

#include <stdio.h>

// Funkce pro ukonceni programu
void ProgramEndF (char answer) {
    if (answer == 'n' || answer == 'N') {
        printf("A stejne skoncim!!\n");
    }
}

int main() {
    char answer = '\0';

    printf("Chcete skončit?  (A/N): ");
    scanf(" %c", &answer);

    ProgramEndF(answer);
    return 0;
}