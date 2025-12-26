#include<stdio.h>

int doWork(int a, int b, int *sum, int *prod, int *avg);

int main(){
    int a = 5; int b = 8;
    int sum; int prod; int avg;

    doWork(a,b, &sum, &prod, &avg);
}

int doWork(int a, int b, int *sum, int *prod, int *avg){
    *sum = a+b;
    *prod = a*b;
    *avg = (a+b)/2;

    printf("%d\n", *sum);
    printf("%d\n", *prod);
    printf("%d\n", *avg);
}