#ifndef RITCHIE_H
#define RITCHIE_H

#include <stdio.h>

#define BUFSIZE 100

static char buf[BUFSIZE];
static int bufp = 0;

static int getch(void)
{
    return (bufp > 0) ? buf[--bufp] : getchar();
}

static void ungetch(int c)
{
    if (bufp >= BUFSIZE)
        printf("ungetch: buffer lleno\n");
    else
        buf[bufp++] = c;
}

#endif
