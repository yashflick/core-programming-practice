#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int n = get_int ("Enter number: ");

    for(int i = n; i > 0; i--)
    {
        for(int j = 0; j < i; j++)
        {
            printf(".");
        }
        printf("\n");
    }
}