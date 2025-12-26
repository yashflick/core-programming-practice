#include <cs50.h>
#include <stdio.h>

int main (void)
{
    int n = get_int ("Enter number here: ");

    for(int j = 0; j < n; j++)
    {
        for(int i = 0; i < n; i++)
        {
            printf("#");
        }
        printf("\n");
    }
}