#include <stdio.h>

// Funkce pro plny tvar
void SolidShape (int num1, int num2) {
    for (int i = 0; i < num2; i++) {
        for (int j = 0; j < num1; j++) {
            printf("x");
        }
        printf("\n");
    }
    printf("\n");
}

// Funkce pro duty tvar
void HollowShape (int num1, int num2) {
    for (int i = 0; i < num2; i++) {
        for (int j = 0; j < num1; j++) {
            if (i == 0 || i == num2 - 1) {
                printf("x");
            } else {
                if (j == 0 || j == num1 - 1) {
                    printf("x");
                } else {
                    printf(" ");
                }
            }
        }
        printf("\n");
    }
    printf("\n");
}

// Funkce pro vypis cisel v obrazci
void NumbersInShape (int num1, int num2) {
    int cislo = 0;
    for (int i = 0; i < num2; i++) {
        for (int j = 0; j < num1; j++) {
            if (i == 0 || i == num2 - 1) {
                printf("x");
            } else {
                if (j == 0 || j == num1 - 1) {
                    printf("x");
                } else {
                    printf("%d", cislo);
                    cislo++;
                    if (cislo > 9) {
                        cislo = 0;
                    }
                }
            }
        }
        printf("\n");
    }
    printf("\n");
}

// Diagonala zleva do prava
void DiagonalLeftToRight (int num1, int num2) {
    for (int i = 0; i < num2; i++) {
        for (int j = 0; j < num1; j++) {
            if (i == j) {
                printf("x");
            } else {
                printf(" ");
            }
        }
        printf("\n");
    }
}

// Diagonala zprava do leva
void DiagonalRightToLeft (int num1, int num2) {
    for (int i = 0; i < num2; i++) {
        for (int j = 0; j < num1; j++) {
            if (j == num1 - i) {
                printf("x");
            }  else {
                printf(" ");
            }
            
        }
        printf("\n");
    }
}

// Funkce pro vykresleni trojuhelniku
void Triangle (int num1) {
    for (int i = 0; i < num1; i++) {
        for (int j = 0; j < 2 * num1 - 1; j++) {
            if (j == num1 - 1 - i || j == num1 - 1 + i || i == num1 - 1) {
                printf("x");
            } else {
                printf(" ");
            }
        }
        printf("\n");
    }
}

// Funkce pro vykresleni pismene T
void TFunction (int num1, int num2) {
    for (int i = 0; i < num2; i++) {
        for (int j = 0; j < num1; j++) {
            if (i == 0 || i != 0 && j == (num1 - 1) / 2) {
                printf("x");
            }  else {
                printf(" ");
            }
            
        }
        printf("\n");
    }
}

// Funkce pro vykresleni pismene P
void PFunction (int num1, int num2) {
    for (int i = 0; i < num2; i++) {
        for (int j = 0; j < num1; j++) {
            if (i == 0 || j == 0 || i == (num2 - 1) / 2 || 
            j == num1 - 1 && i < (num2 - 1) / 2) {
                printf("x");
            }  else {
                printf(" ");
            }
            
        }
        printf("\n");
    }
}

int main() {
    int obrazec = 0;
    int a = 0;
    int b = 0;

    scanf("%d%d%d", &obrazec, &a, &b);

    switch (obrazec)
    {
    case 0:
        SolidShape(a, b);
        break;
    case 1:
        HollowShape(a, b);
        break;
    case 2:
        NumbersInShape(a, b);
        break;
    case 3:
        DiagonalLeftToRight(a, b);
        break;
    case 4:
        DiagonalRightToLeft(a, b);
        break;
    case 5:
        Triangle(a);
        break;
    case 6:
        TFunction(a, b);
        break;
    case 7:
        PFunction(a, b);
        break;
    default:
        printf("Neplatny obrazec.");
        break;
    }

    return 0;
}