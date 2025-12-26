#include<stdio.h>

int main (){
    int n;
    printf("Enter a num: ");
    scanf("%d", &n);

    for(int i = 1; i <= 10; i++){
        int product = n*i;
        printf("%d\n", product);
    }
    
}