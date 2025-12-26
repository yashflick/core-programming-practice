#include <stdio.h>

int main() {
    int x, n; float sum = 0, term = 1;
    
    printf("Enter x: ");
    scanf("%d", &x);
    printf("Enter n: ");
    scanf("%d", &n);

    for(int i = 1; i <= n; i++){
        term = term * x/ i ;
        sum = sum + term;
    }
    printf("%f", sum);
}