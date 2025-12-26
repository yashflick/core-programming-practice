#include<stdio.h>

struct uiet
{
    char name[100];
    int roll;
};


int main(){
    struct uiet *firstyr[2][3];
    
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("Enter Student[%d][%d] details: \n", i,j);
            scanf("%s", firstyr[i][j]->name);
            scanf("%d", &firstyr[i][j]->roll);
        }
        
    }

    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("%s\t", firstyr[i][j]->name);
            printf("%d\t", firstyr[i][j]->roll);
        }
        printf("\n");
    }
    
}