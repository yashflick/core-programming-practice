#include<stdio.h>

void swap(int a , int b); // call by value
void _swap(int *a, int *b); // call by reference

int main(){
    int x = 5; int y = 3;
    _swap(&x , &y);

    printf("x = %d y=%d\n", x, y);
}

void swap(int a , int b){
    int t = b;
    b = a;
    a = t;

    printf("a = %d b = %d\n", a, b);
}

void _swap(int *a, int *b){
   int t = *b;
   *b = *a;
   *a = t;
   
   printf("a = %d b = %d\n", *a, *b);
}