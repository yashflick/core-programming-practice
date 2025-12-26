#include <cs50.h>
#include <stdio.h>
#include <string.h>

int main(void)
{
    string vehicles[]={"car", "bus", "ship", "aeroplane", "scooter", "truck"};

    string n = get_string("Vehicle: ");
    for(int i = 0; i < 6; i++)
    {
       if(strcmp(vehicles[i] , n) == 0)
       {
        printf("Found.\n");
        return 0;
       } 
    }
    printf("Not found.\n");
    return 1;
    

}