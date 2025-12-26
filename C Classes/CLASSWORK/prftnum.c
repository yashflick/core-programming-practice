#include<stdio.h>

int main(){
    int n, digi, sum = 0;

    printf("Enter a num: ");
    scanf("%d", &n);

    for (int i = 1; i < n; i++)
    {
        if (n % i == 0)
        {
            sum = sum + i;
        }
        
    }

    printf("%d\n", sum);
    if (sum == n)
    {
        printf("Perfect number.");
    }
    else{
        printf("Not perfect number.");
    }
    
    
}