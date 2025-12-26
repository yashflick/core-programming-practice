#include<stdio.h>

int main(){
    int n; int sum = 0; int digi;
    printf("Number: ");
    scanf("%d", &n);

    while (n != 0)
    {
        digi = n % 10;
        sum = sum + digi;
        n = n/10;
    }
    printf("%d", sum);
    
}