#include <stdio.h>

int swap(int *a, int *b);

int main(){
    int m = 5;
    int n = 10;

    printf("%d and %d\n", m, n);

    swap(&m, &n);

    printf("%d and %d\n", m , n);
}

int swap(int *a, int *b){
    int temp;

    temp = *a;
    *a = *b;
    *b = temp;
}