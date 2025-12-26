#include <stdio.h>

int main(){
    FILE *fptr = fopen("sample.txt", "w");
    char s[50];
    fgets(s, sizeof(s), stdin);
    fputs(s, fptr);
    fclose(fptr);

    FILE *ffptr = fopen("sample.txt", "r");
    int vowel = 0, consonant = 0;

    char c;
    while ((c = getc(ffptr)) != EOF)
    {
        if (c == 'a' || c=='e' || c=='i' || c=='o' || c=='u' || c =='A' || c== 'E' || c=='I' || c=='O' || c == 'U')
        {
            vowel++;
        }
        else if ((c >= 'a' && c<='z') || (c>='A' && c<='Z'))
        {
            consonant++;
        }
        
    }
    printf("%d\n", vowel);
    printf("%d",consonant);
    fclose(ffptr);
    

}