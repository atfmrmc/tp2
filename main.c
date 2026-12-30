#include <stdio.h>
#include <string.h>
#include "traitementText.h"

int main()
{
    char input[32] = "";

    printf("---------");
    printf("\nWrite the word you wish to uppercase): ");
    scanf("%s",input);

    // TODO : Test if word under 32 chars

    upperString(input);

    /*
    for(int i; i < strlen(input); i++){
        printf("%c -> %d\n",input[i],input[i]);
    }
    */

    printf(input);

    //upper("test");
    printf("\n---------");
    return 0;
}
