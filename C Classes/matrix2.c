#include <stdio.h>

int main(){
    int a[10][10], b[10][10], c[10][10], r1, c1;

    printf("Enter rows and columns: ");
    scanf("%d %d", &r1, &c1);

    for (int i = 0; i < r1; i++)
    {
        for (int j = 0; j < c1; j++)
        {   
            printf("Enter data: ");
            scanf("%d", &a[i][j]);
        }
        
    }


    for (int i = 0; i < r1; i++)
    {
        for (int j = 0; j < c1; j++)
        {   
            printf("Enter data: ");
            scanf("%d", &b[i][j]);
        }
        
    }

    for (int i = 0; i < r1; i++)
    {
        for (int j = 0; j < c1; j++)
        {   
            for (int k = 0; k < c1; k++)
            {
                c[i][j] = c[i][j] + (a[i][k] * b[k][j]);   
            }
        }
        
    }

    
    for (int i = 0; i < r1; i++)
    {
        for (int j = 0; j < c1; j++)
        {
            printf("%d\t", c[i][j]);
        }
        printf("\n");
    }
}