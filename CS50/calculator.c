#include <cs50.h>
#include <Stdio.h>

int main(void)
{
    float n1 = get_int ("");
    char c = get_char ("");
    float n2 = get_int ("");
    float sum = n1 + n2;
    float diff = n1 - n2;
    float product = n1*n2;
    float quotient = n1/n2;

    if(c == '+')
    {
        printf("Sum is %f\n", sum);
    }
    if(c == '-')
    {
        printf("Difference is %f\n", diff);
    }
    if(c == '*')
    {
        printf("Product is %f\n", product);
    }
    if(c == '/')
    {
        printf("Quotient is %f\n", quotient);
    }

}
