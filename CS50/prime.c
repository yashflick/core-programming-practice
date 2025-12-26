#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int n = get_int ("Number: ");
    int count = 0;

    for(int i = 1; i <= n;)
    {
        if(n%i == 0)
        {
            count++;
        }
        i++;
    }

    
    if(count == 1)
    {
        printf("1 is not a prime number.\n");
    }
    if(count > 2)
    {
        printf("Not a prime number.\n");
    }
    if(count == 2)
    {
        printf("Prime number.\n");
    }
}