#include<stdio.h>
#include<math.h>

int main(){
    int a, b, c; 
    float r1, r2, d;
    printf("Enter a, b, c: ");
    scanf("%d%d%d", &a, &b, &c);

    d = b*b - 4*a*c;

    if(d >= 0){
        r1 = (-b + sqrt(d))/ (2.0* a);
        r2 = (-b - sqrt(d))/ (2.0* a);

        printf("Roots are: %f & %f", r1, r2);
    }
    else{
        printf("Roots are imaginary.");
    }
    return 0;
}