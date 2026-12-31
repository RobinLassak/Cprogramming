#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>
#include <ctype.h>
#include <errno.h>
#include <limits.h>

#include "matches.h"

Match* LoadMatches (FILE* input, int* matchCount) {
    Match* matches = {0};
    *matchCount = 0;
    char buffer[256];
    bool isValid = false;
    while (fgets(buffer, sizeof(buffer), input) != NULL)
    {
        /* code */
    }
    
}