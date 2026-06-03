#include <stdio.h>
#include "structs.h"

#define BUFF_SIZE 256
#define PROMPT "structs> "

int main()
{
    char buffer[BUFF_SIZE];

    while (1) {
        printf("%s", PROMPT);

        if (getword(buffer, BUFF_SIZE) == EOF)
            break;

        printf("palabra: %s\n", buffer);
    }

    return 0;
}
