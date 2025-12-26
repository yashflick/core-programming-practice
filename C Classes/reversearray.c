#include<stdio.h>

void revarray(int arr[], int n);
void printarr(int arr[], int n);

int main(){
    int arr[] = {0, 1, 2, 3, 4, 5, 6, 7 ,8, 9, 10};
    revarray(arr,11);
    printarr(arr,11);
    return 0;
}

void printarr(int arr[], int n){
    for(int i =0; i < n; i++){     // 0 1 2 3 4 5 
        printf("%d\t", arr[i]);
    }
}

void revarray(int arr[], int n){
    int z;
    for(int i =0; i< n/2; i++){
        z = arr[i];
        arr[i] = arr[n-i-1];
        arr[n-i-1] = z;
    }
}