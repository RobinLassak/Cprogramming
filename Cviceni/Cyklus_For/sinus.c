// Vypište tabulku funkce sinus od 0 do 2*PI s krokem 0,1.

#include <stdio.h>
#include <math.h>

int main() {
    for (float i = 0.0f; i <= 2*M_PI; i += 0.1f)
    {
        printf("%f\n", i);
    }
    return 0;
}