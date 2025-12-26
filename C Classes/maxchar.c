#include<stdio.h>
#include<string.h>

int main(){
    char s[20];

    printf("Enter string: ");

    fgets(s, 20, stdin);

    int count[256] = {0};

    for (int i = 0; i < strlen(s); i++)
    {
        count[(int) s[i]] ++;
    }
    
    char maxChar;
    int maxcount =0;

    for (int i = 0; i < strlen(s); i++)
    {
        if(count[(int) s[i]] > maxcount){
            maxcount = count[(int) s[i]];
            maxChar = s[i];
        }
    }
    printf("%c\t", maxChar);
    printf("%d\t", maxcount);
    
}