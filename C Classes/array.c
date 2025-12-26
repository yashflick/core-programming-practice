#include <stdio.h>

int main(){
    float price[3];
    for(int i = 0; i < 3; i++){
        printf("Enter price: ");
        scanf("%f", &price[i]);

        
        price[i] = price[i] + 0.18 * price[i];
        
    }
    printf("The total cost is %f\n", price[0]);
    printf("The total cost is %f\n", price[1]);
    printf("The total cost is %f\n", price[2]);
    
}