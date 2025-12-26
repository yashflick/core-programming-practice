#include<stdio.h>

struct complex
{
    int a;
    int b;
};


int main(){
    struct complex c1 = {5 , 9};
    struct complex c2 = {5 , 10};
    struct complex c3 = {55 , 10};

    struct complex *ptr1 = &c1;
    struct complex *ptr2 = &c2;
    struct complex *ptr3 = &c3;


    printf("%d + i%d \n", ptr1->a, ptr1->b);
    printf("%d + i%d \n", ptr2->a, ptr2->b);
    printf("%d + i%d \n", ptr3->a, ptr3->b);
    
}