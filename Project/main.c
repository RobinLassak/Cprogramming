#include <stdio.h>

int main(int argc, char *argv[]) {
    if (argc != 4) {
        printf("Zadan nepovoleny pocet argumentu.\n");
        return 1;
    }
    return 0;
}