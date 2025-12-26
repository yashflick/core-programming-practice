#include <stdio.h>

void concatenate(char *result, char *s1, char *s2);

int main(){
    char s1[] = "Hello";
    char s2[] = "World";
    char result[50];

    concatenate(result, s1, s2);
    printf("%s", result);
}

void concatenate(char *result, char *s1, char *s2){
    while (*s1)
    {
        *result = *s1;
        result++;
        s1++;
    }
    while (*s2)
    {
        *result = *s2;
        result++;
        s2++;
    }

    *result = '\0';

}