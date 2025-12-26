#include<stdio.h>

int main (){
    int n;
    printf("Enter n: ");
    scanf("%d", &n);

    int fib[n];
    fib[0] =0;
    fib[1] =1;

    for(int i =2; i< n; i++){
        fib[i] = fib[i-1] + fib[i-2];
        printf("%d\t", fib[i]);
    }
    
}

// 0 1 1 2 3 5 8 13 21

// int fib(int n){

//     if(n == 0){
//         return 0;
//     }
//     if(n == 1){
//         return 1;
//     }

//     int fibN_2 = fib(n-2);
//     int fibN_1 = fib(n-1);
//     int fibN = fibN_1 + fibN_2;
// }