#include<stdio.h>

int biggerNum(int *a, int *b);

int main(){
    int a; int b;
    printf("Number1 :");
    scanf("%d", &a);
    
    printf("Number2 :");
    scanf("%d", &b);

    biggerNum(&a, &b);
}

int biggerNum(int *a, int *b){
    if(*a > *b){
        printf("Bigger number is %d", *a);
    }
    else{
        printf("Bigger number is %d", *b);
    }
}