#include<stdio.h>

int main(){
    int dec_num, bin_num = 0, digi, num = 0, base;
    int arr[100];
    printf("Number: ");
    scanf("%d", &dec_num);

    printf("Base: ");
    scanf("%d", &base);

    int i = 0;
    while (dec_num != 0)
    {   
        digi = dec_num % base;
        arr[i] = digi;
        dec_num = dec_num / base;
        i++;
    }

    printf("%d\n", arr[0]);
    printf("%d\n", arr[1]);
    printf("%d\n", arr[2]);
    printf("%d\n", arr[3]);
    printf("%d\n", arr[4]);
}