#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int n = 65;
    int *p = &n;
    char *s = "HI!";

    printf("%p\n", &n);
    printf("%p\n", &s);
}