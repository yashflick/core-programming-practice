#include <cs50.h>
#include <stdio.h>
#include <string.h>

int main(void)
{
   int n = get_int ("No. of data: ");

   int numbers[n];
   for(int i = 0; i < n; i++)
   {
        numbers[i] = get_int ("");     
   }

    int s_number;
    for(int j = 0; j < n; j++)
    {
        for(int i = 0; i < n - 1; i++)
        {
            if(numbers[j] < numbers[j + 1])
            {
                s_number = numbers[j];
            }
            else
            {
                s_number = numbers[j + 1];
            }
            
        }
        printf("%i ", s_number);
    }   
}