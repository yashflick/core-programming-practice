#include<stdio.h>

int main(){

    int x, n; float sum = 0;
    
    printf("Enter x: ");
    scanf("%d", &x);
    printf("Enter n: ");
    scanf("%d", &n);

    for(int i = 1; i <=n; i++){
        float term = 1;
        for(int j = 0; j < 2*i - 1; j++){
            term = (term * x) / (j+1);
        }
        sum = sum + term;
    }
    printf("%f", sum);
    
}