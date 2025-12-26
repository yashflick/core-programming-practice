#include <stdio.h>

int main(){
    int a[10][10], r, c;

    printf("Enter rows: ");
    scanf("%d", &r);
    
    printf("Enter rows: ");
    scanf("%d", &c);

    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {   
            printf("Enter data: ");
            scanf("%d", &a[i][j]);
        }
        
    }
    
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            printf("%d\t", a[i][j]);
        }
        printf("\n");
    }
}