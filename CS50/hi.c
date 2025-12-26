#include <cs50.h>
#include <stdio.h>

int main (void)
{
    string names[2];

    names[0] = " Yash Sh";
    names[1] = "Virat";

    printf("%i %i %i %i %i %i %i\n", names[0][0], names[0][1], names[0][2], names[0][3], names[0][4], names[0][5], names[0][6]);
    printf("%i %i %i %i %i %i %i\n", names[1][0], names[1][1], names[1][2], names[1][3], names[1][4], names[1][5]);
}