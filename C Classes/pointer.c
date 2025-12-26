#include<stdio.h>

int main(){
    /* int age = 18;    // int x = 20; int y = x;
    int *ptr = &age;
    int _age = *ptr;

    printf("%d\n", *ptr);
    printf("%d\n", *&age);
    printf("%d\n", *&_age); */

    /*int x = 20;
    int *ptr = &x;
    int **pptr = &ptr;

    printf("%p\n", &x);
    printf("%p\n", &ptr);
    printf("%p\n", &pptr); */

    int i = 5;
    int *ptr = &i;
    int **pptr = &ptr;

    printf("%d\n", **pptr);
    printf("%d\n", *pptr);
    printf("%p\n", &i);

}