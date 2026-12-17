// Zadejte dvě kladná  čísla, která představují délky  stran obdélníka. 
// Zjistěte, zda se jedná o čtverec a vytiskněte zprávu ve tvaru: 
// "Čtverec má dálku strany..." nebo "Obdélník má rozměry ... x ..."

#include <stdio.h>
#include <string.h>

// Funkce pro zjisteni tvaru obrazce
const char* IdentifiedShape (float num1, float num2) {
    if (num1 == num2) {
        return "Ctverec";
    } else {
        return "Obdelnik";
    }
}

// Funkce pro vypis rozmeru
void ShapeReport (const char* shape, float num1, float num2) {
    if (strcmp(shape, "Ctverec") == 0 || strcmp(shape, "Obdelnik") == 0) {
        printf("%s ma rozmery %.2f x %.2f\n", shape, num1, num2);
    } else {
        printf("Neznamy tvar obrazce.\n");
    }
}

// Hlavni funkce programu
int main() {
    float x = 0;
    float y = 0;

    printf("Zadejte rozmery dvou stran ctverce nebo obdelnika: ");
    scanf("%f %f", &x, &y);

    ShapeReport(IdentifiedShape(x, y), x, y);

    return 0;
}