#include <stdio.h>
#include <ctype.h>
#include "structs.h"
#include "ritchie.h"

int isalnum_(char c)
{
    return c == '_' || isalnum((unsigned char)c);
}

int getword(char *word, int lim)
{
    int c;
    char *w = word;

    while (isspace(c = getch()))
        ;

    if (c == EOF) {
        *w = '\0';
        return EOF;
    }

    if (c == '"') {
        w--;
        while ((c = getch()) != '"' && c != EOF) {
            *w++ = c;
        }
        *w = '\0';
        return word[0];
    }

    if (!isalpha(c) && c != '_') {
        *w++ = c;
        *w = '\0';
        return word[0];
    }

    *w++ = c;

    for (; --lim > 1; w++) {
        c = getch();
        if (!isalnum_(c)) {
            ungetch(c);
            break;
        }
        *w = c;
    }

    *w = '\0';
    return word[0];
}
