#include <stdio.h>

int odd(int arr[], int n);

int main(){
    int arr[] ={1, 6, 55, 19, 28, 33, 45, 73, 92, 34};

    odd(arr, 10);
}

int odd(int arr[], int n){
    int count =0;
    for (int i = 0; i < n; i++)
    {
        if (arr[i]%2 != 0)
        {
            count++;
        } 
    }
    printf("%d", count);
    
}