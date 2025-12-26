#include <cs50.h>
#include <stdio.h>

int factorial (void);
int n;
int main(void)
{
    int n = get_int ("Number: ");
    int factorial;

    printf("Factorial is %i", factorial);
    
}

int factorial (void)
{
    for(int i = n; i > 1; i--)
    {
        int factorial = n * i;
        return factorial;
    }
}
