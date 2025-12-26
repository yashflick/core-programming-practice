#include <cs50.h>
#include <stdio.h>

int n;
int main (void)
{
    int n = get_int ("Number of subjects: ");
    int scores[n];

    for(int i = 0; i < n; i++)
    {
        scores[i] = get_int ("Score %i: ", i + 1); 
    }

    int sum;
    for(int i = 0; i < n; i++)
    {
        sum = sum + scores[i];
    }
    int average = sum / n;

    printf("Average is %i", average);
}



