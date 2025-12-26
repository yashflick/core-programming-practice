#include <cs50.h>
#include <stdio.h>
#include <string.h>

int sum (void);
int main (void)
{
    printf("Sum of n natural numbers is %i", sum());
}

int sum (void)
{
    int n = get_int ("Number here!! ");
    int sum = 0;
    for (int i = 0; i <= n; i++)
    {
        sum = sum + i;
    }
    return sum;
}