#include <cs50.h>
#include <stdio.h>

int main(void)
{
    string fname = get_string ("First name: ");
    

    for(int i = 0; fname[i] != '\0'; i++)
    {
        if(fname[i] >= 'a' && fname[i] <= 'z')
        {
            printf("%c", fname[i] - 32);
        }
        else
        {
            printf("%c", fname[i]);
        }
    }
    
    
   
    

}