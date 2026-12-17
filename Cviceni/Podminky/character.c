// Uživatel zadá znak, program odpoví, zda se jedná o písmeno, číslici nebo jiný znak. 
// Řešte pomocí else if.

#include <stdio.h>

// Funkce pro zjisteni zadaneho znaku
const char* IdentifiedCharF (char character) {
    if (character >= 'A' && character <= 'Z') {
        return "Velke pismeno";
    } else if (character >= 'a' && character <= 'z')
    {
        return "Male pismeno";
    } else if (character >= '0' && character <= '9')
    {
        return "Cislice";
    } else {
        return "Jiny znak";
    }    
}

// Funkce pro vypsani vysledku
void CharReport (const char* result) {
    printf("%s\n", result);
}

// Hlavni funkce programu
int main() {
    char character = '\0';

    printf("Zadejte libovolny znak z klavesnice: ");
    scanf("%c", &character);

    CharReport(IdentifiedCharF(character));
    
    return 0;
}