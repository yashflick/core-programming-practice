#include <cs50.h>
#include <stdio.h>

int main (void)
{
    string s = get_string("Name: ");

    for(int i = 0; s[i] != '\0'; i++)
    {
        if(s[i] >= 'A' && s[i] <= 'Z')
        {
            printf("%c", s[i] + 32);
        }
        else
        {  
            printf("%c", s[i]);
        }
    }
}