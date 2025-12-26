#include<stdio.h>

void printhello();
int sum(int a , int b);

int main(){
    int a; 
    int b;
    printf("Enter firts number: ");
    scanf("%d", &a);

    printf("Enter second number: ");
    scanf("%d", &b);
    int s =sum(a, b);

    printf("%d", s);
}

void printhello(){
    printf("hello guys");
};

int sum(int a , int b){
    
    int sum_is = a + b;
}