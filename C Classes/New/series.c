#include <stdio.h>

int power(int x, int a){
    int result = 1;

    for (int i = 0; i < a; i++)
    {
        result *= x;
    }
    return result;
}

int fac(int n){
    if (n== 0)
    {
        return 1;
    }
    return n * fac(n-1);
}
int main(){
    int x, n; 
    float term, sum = 0;
    printf("Enter x & n: \n");
    scanf("%d", &x);
    scanf("%d", &n);

    for (int i = 1, j= 0; i <= n; i+=2, j++)
    {
        term = (float) power(x, i) / fac(i);

        if (j%2 == 0)
        {
            sum = sum + term;
        }
        else{
            sum = sum - term;
        }
        
    }
    printf("Sum is %f", sum);
}