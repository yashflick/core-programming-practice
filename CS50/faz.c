#include <cs50.h>
#include<stdio.h>
#include <string.h>

int factorial (void);
int main(void)
{
    
    printf("Factorial is %i", factorial());

}



int factorial (void)
{
    int n = get_int ("Number: ");
    int product = 1;
    for(int i = 1; i <= n;)
    {
        product = product * i;
        i++;
    }
    return product;
}