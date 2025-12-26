#include<stdio.h>

int n;
int factorial(int n);
int main (){

    factorial(n);
    // int n;
    // printf("Enter a number: ");
    // scanf("%d", &n);

    // int fact =1;
    // for(int i = 1; i <= n; i++){
    //     fact = fact*i;
    // }
    // printf("%d", fact);
}

int factorial(int n){
    printf("Enter a number: ");
    scanf("%d", &n);

    int fact =1;
    for(int i = 1; i <= n; i++){
        fact = fact*i;
    }
    printf("%d", fact);
}
