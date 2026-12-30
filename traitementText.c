#include <stdio.h>
#include <string.h>
#include "traitementText.h"

char* upperString(char *s){
    int stringLength = strlen(s);

    for(int i = 0; i < stringLength; i++){
        upperChar(&s[i]);
    }

    return s;
}

char* upperChar(char *c)
{
    if ((int)*c >= MIN_LOWERCASE && (int)*c <= MAX_LOWERCASE) {
        printf(c);
        printf("\n");
    }

    return c;
}