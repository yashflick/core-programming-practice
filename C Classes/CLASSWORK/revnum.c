#include<stdio.h>

int main(){
    int n, digi, rev = 0;
    printf("Enter a number: ");
    scanf("%d", &n);

    while (n != 0)
    {
        digi = n % 10;
        n = n / 10;
        rev = rev * 10 + digi;
    }

    printf("Reverse Number: %d", rev);
    
}