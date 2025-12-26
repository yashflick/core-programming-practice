#include<stdio.h>

int main(){
    int n; int digi; int reversenumber =0;
    printf("Number: ");
    scanf("%d", &n);

    while (n !=0)
    {
        digi = n % 10;
        reversenumber = reversenumber*10 + digi;
        n = n / 10;
    }
    printf("%d", reversenumber);
    
}