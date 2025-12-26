#include<stdio.h>

int main(){
    int num, base, output, digi, sum = 0;
    char s[50];
    printf("Number: ");
    scanf("%d", &num);

    printf("Base: ");
    scanf("%d", &base);

    int i = 0;
    while (num != 0)
    {
        digi = num % base;
        num = num / base;
        s[i] = digi;
        i++;
    }
    

    int t;
    for (int j = 0; j < i/2; j++)
    {
        t = s[j];
        s[j] = s[i - j- 1];
        s[i - j- 1] = t;
    }


    for (int k = 0; k < i; k++)
    {
        switch (s[k])
        {
        case 10 :
            printf("A");
            break;

            case 11 :
            printf("B");
            break;

            case 12 :
            printf("C");
            break;

            case 13 :
            printf("D");
            break;

            case 14 :
            printf("E");
            break;

            case 15 :
            printf("F");
            break;

        
        default:
            printf("%d", s[k]);
            break;
        }
    }

}