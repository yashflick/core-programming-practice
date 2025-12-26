#include<stdio.h>
#include<string.h>

int main(){
    char s[50];

    printf("Enter string: ");

    fgets(s, 50, stdin);

    for(int i = 0; i <= strlen(s); i++){
        if(s[i] >= 'a' & s[i] <= 'z'){
            s[i] = s[i] - 32;
        }
    }
    puts(s);
}