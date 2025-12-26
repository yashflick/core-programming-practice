#include <stdio.h>

int largestnum(int arr[], int n);

int main(){
    int arr[] ={0 , 22 , 15, 100, 33, 63, 55, 19, 27};

    largestnum(arr,8);
}

int largestnum(int arr[], int n){
    int max = arr[0];

    for (int i = 0; i < n; i++)
    {
        if (arr[i] > max)
        {
            max = arr[i];
        }  
    }
    printf("%d", max);
    return max;
}