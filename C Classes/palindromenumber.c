#include<stdio.h>

int main(){
    int n; int digi; int reversenumber =0; int oldnumber;
    printf("Number: ");
    scanf("%d", &n);

    oldnumber = n;

    while (oldnumber !=0)
    {
        digi = oldnumber % 10;
        reversenumber = reversenumber*10 + digi;
        oldnumber = oldnumber / 10;
    }
    
    // printf("%d %d %d", n, oldnumber, reversenumber);

    if (n == reversenumber)
    {
        printf("Number is palindrome");
    }
    else{
        printf("Number is not palindrome");
    }
    
}