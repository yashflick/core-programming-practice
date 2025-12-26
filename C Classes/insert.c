#include <stdio.h>

int main(){
    int arr[7] ={0, 1, 2, 3, 4, 5 ,6};

    arr[8];
    printf("Enter: ");
    scanf("%d", &arr[8]);

    for (int i = 0; i < 8; i++)
    {
        printf("%d", arr[i]);
    }
    
}