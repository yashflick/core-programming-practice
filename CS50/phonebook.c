#include <cs50.h>
#include <stdio.h>
#include <string.h>

typedef struct 
{
    string name;
    string number;
    string dob;
}phonebook;


int main(void)
{
    phonebook person[2];

    person[0].name = "Yash";
    person[0].number = "99999";
    person[0].dob = "09-07-2006";

    person[1].name = "Aditya";
    person[1].number = "22222";
    person[1].dob = "11-07-2015";

    string n = get_string ("Name: ");

    for(int i = 0; i < 2; i++)
    {
        if(strcmp(person[i].name ,n) == 0)
        {
            printf("Number: %s\n", person[i].number);
            printf("D.O.B: %s\n", person[i].dob );
            return 0;
        }
    }
    printf("Not found.");
    return 1;
}