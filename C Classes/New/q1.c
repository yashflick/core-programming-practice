#include<stdio.h>

int main(){
    FILE *fptr = fopen("new.txt", "w");
    fprintf(fptr , "Name\n");
    fprintf(fptr , "Class\n");
    fprintf(fptr , "Roll NO\n");
    fprintf(fptr , "Amine\n");

    fclose(fptr);

    if (fptr == NULL)
    {
        printf("Error\n");
    }
    
}