#include<stdio.h>
#include<math.h>

float divide(float a, float b);
float modulus(int a, int b);

int main(){

    float n1, n2, output;
    int task;

    while (task != 7)
    {
        printf("\n\nWelcome to Simple Calculator: \n\n");
        printf("Choose one of the following options: \n");
        printf("1.Add\n");
        printf("2.Subtract\n");
        printf("3.Multiply\n");
        printf("4.Divide\n");
        printf("5.Modulus\n");
        printf("6.Power\n");
        printf("7.Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &task);

        if (task >= 7)  return 0;
        
        printf("\n\n");
        printf("Enter N1: ");
        scanf("%f", &n1);

        printf("Enter N2: ");
        scanf("%f", &n2);

        switch (task)
        {
        case 1:
            output = n1 + n2;
            break;
        case 2:
            output = n1 - n2;
            break;
        case 3:
            output = n1 * n2;
            break;
        case 4:
            output = divide(n1, n2);
            break;
        case 5:
            output = modulus(n1, n2);
            break;
        case 6:
            output = 1;
            for (int i = 0; i < n2; i++)
            {
                output = output * n1;
            }
            break;
        
        default:
            break;
        }
        if(output != NAN){
        printf("Output: %f", output);
        printf("\n\n");
        }
        else return 0;
    }
}

float divide(float a, float b){
    if (b == 0)
    {
        fprintf(stderr, "Invalid Argument.\n");
        return NAN;
    }
    else{
        return a / b;
    }
    
}

float modulus(int a, int b){
    if (b == 0)
    {
        fprintf(stderr, "Invialid Argument.\n");
        return NAN;
    }
    else{
        return a % b;
    }
}