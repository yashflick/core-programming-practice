#include<stdio.h>

int square (int n);   // call by value
int _square(int *n);  // call by reference
int main (){
    int num = 4;
    int *n = &num;
    square(num);
    printf("%d\n", num);
}

int square (int n){
    n = n*n;
    printf("%d\n", n);
}

int _square(int *n){
    *n = (*n)*(*n);
    printf("%d\n", *n);
}