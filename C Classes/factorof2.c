#include<stdio.h>

int main(){
    int n; int count =0;
    printf("Number: ");
    scanf("%d", &n);

    while (n%2 ==0)
    {
        n = n/2;
        count ++;
    }
    printf("%d", count);

}