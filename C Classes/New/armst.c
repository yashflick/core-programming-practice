#include <stdio.h>

int power(int digi, int count);
int armst(int n){
    int digi = 0, sum = 0, count= 0;

    int t = n;
    int s = n;
    while (t != 0)
    {
        t = t/ 10;
        count ++;
    }
    
    while (s != 0)
    {
        digi = s % 10;
        sum += power(digi , count);
        s = s/ 10;
    }

    if (sum == n)
    {
        printf("%d\n", n);
    }
}

int main(){
    int n;   

    for (int i = 11; i < 10000; i++)
    {
        armst(i);
    }
    
    
}

int power(int digi, int count){

    int result = 1;
    for (int i = 0; i < count; i++)
    {
        result = result * digi;
    }
    return result;
}