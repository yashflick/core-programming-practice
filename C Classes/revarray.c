#include<stdio.h>

int revArray(int *num[]);

int main(){
    int numbers[10] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9};

    for(int i=0; i <5; i++){
        int t;
        t = numbers[i];
        numbers[i] = numbers[10-i-1];
        numbers[10-i-1] = t;
    }

    printf("%d", &numbers);

    // for (int  i = 0; i < 10; i++)
    // {
    //     printf("%d\t", numbers[i]);
    // }
    
}

