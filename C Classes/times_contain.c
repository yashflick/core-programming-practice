#include<stdio.h>

int main(){
    int n; int count;
    printf("Number: ");
    scanf("%d", &n);

    for(int i = 2 ; i<= n; i++){
        int dividend = n;
        count =0;
        while (dividend%i ==0)
        {
            dividend = dividend/ i;
            count++;
        }
        if (count > 0)
        {
            printf("Number(%d) contains number(%d) %d times\n", n, i, count);
        }    
           
    }
}