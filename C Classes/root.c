#include<stdio.h>

int main(){
    int n;
    printf("Number: ");
    scanf("%d", &n);

    for(int i = 2; i <= n;){
        int count = 0;
        if(n%i ==0){
            while (n%i == 0)
            {
                n = n/i;
                count++;
            }
            printf("Number has (%d) %d times\n", i, count);   
            i++;
            
        }
        else{
            i++;
        }

    }
}