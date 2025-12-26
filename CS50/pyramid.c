#include <cs50.h>
#include <stdio.h>

int main (void)
{
    int n = get_int ("Enter number: ");

    for(int j = n; j > 0; j--)
    {
        for(int i = n + 1; i > j; i--)
        {
            printf(".");
        }
        printf("\n");
    }
    

}