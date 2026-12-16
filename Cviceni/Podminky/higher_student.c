// Sestavte program, který postupně načte jméno a výšku prvního žáka, 
// a jméno a výšku druhého žáka. Poté zobrazí jméno vyššího z nich. 

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Funkce pro vypis jmena vyššiho žaka
void HigherNameF (char* name1, int hight1, char* name2, int hight2) {
    if (hight1 > hight2){
        printf("Jmeno vyssiho zaka: %s\n", name1);
    } else if (hight1 < hight2)
    {
        printf("Jmeno vyssiho zaka: %s\n", name2);
    } else {
        printf("Oba zaci jsou stejne vysoci");
    } 
}

//Hlavni funkce programu
int main () {
    char buffer[50] = "";
    int hight1 = 0;
    int hight2 = 0;

    printf("Zadejte jmeno prvniho zaka: ");
    scanf("%49s", buffer);
    char* student1 = malloc((strlen(buffer) + 1) * sizeof(char));

    if (student1 == NULL) {
        free(student1);
        return 1;
    }

    strcpy(student1, buffer);

    printf("Zadejte vysku prvniho zaka: ");
    scanf("%d", &hight1);

    printf("Zadejte jmeno druheho zaka: ");
    scanf("%49s", buffer);
    char* student2 = malloc((strlen(buffer) + 1) * sizeof(char));

    if (student2 == NULL) {
        free(student2);
        return 1;
    }

    strcpy(student2, buffer);

    printf("Zadejte vysku druheho zaka: ");
    scanf("%d", &hight2);

    HigherNameF(student1, hight1, student2, hight2);

    free(student1);
    free(student2);

    return 0;
}