#include <cs50.h>
#include <stdio.h>
#include <string.h>

int main(void)
{
    string s = get_string("String1: ");
    string p = get_string("String2: ");

    int s_length;
    int p_length;

    for(int i = 0; s[i] != '\0'; i++)
    {
        s_length = i + 1;
    }

    for(int i = 0; p[i] != '\0'; i++)
    {
        p_length = i + 1;
    }

    if(s_length > p_length)
    {
        for(int i = 0; i < s_length; i++)
        {
            printf("%c%c", s[i], p[i]);
        }

        return 0;
    }
    if(p_length > s_length)
    {
        for(int i = 0; i < p_length; i++)
        {
            printf("%c%c", s[i], p[i]);
        }

        return 0;
    }
    else
    {
        for(int i = 0; i < p_length; i++)
        {
            printf("%c%c", s[i], p[i]);
        }
    }

    return 0;
}