#include <cs50.h>
#include <ctype.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main(void)
{
    int *x;
    int *y;

    x = malloc(sizeof(int));
    y = x;

    *x = 42;
    *y = 13;

    printf("%i\n", *x);
    printf("%i\n", *y);

}