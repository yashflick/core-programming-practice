#include<stdio.h>

int main(){
    int n; int sum =0;
    printf("Number: ");
    scanf("%d", &n);

    for (int i = 1; i < n; i++)
    {
        if (n%i ==0)
        {
            sum = sum + i;
        }    
    }
    printf("%d", sum);

    if (sum == n)
    {
        printf("proper number\n");
    }
    
    
}