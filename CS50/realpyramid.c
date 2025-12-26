#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int n = get_int ("Type number here: ");
    int z;
    for(int z = 0; z <= n; z++)
    {
        for(int i = n - z; i > 0; i--)
        {
            printf(" ");

            for(int j = n + z; j > i; j--)
            {
                printf(".");
            }
        }
    printf("\n");
    }
    
}