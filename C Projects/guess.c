#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main(){
    int n, guess, count=0;
    srand(time(NULL));

    printf("Welcome to the world of Guessing Numbers\n\n");
    n = rand() % 100 + 1;

    while (guess != n)
    {   
        count++;

        printf("Please enter your Guess (1 to 100): ");
        scanf("%d", &guess);
        if (guess > n)
        {
            printf("Guess a smaller number.\n\n");
        }
        else if(guess < n){
            printf("Guess a larger number.\n\n");
        }
        else{
            printf("Congratulations!!!!!, You have guessed the right number in %d attempts.\n\n" , count);  
        }
    }
    
}
