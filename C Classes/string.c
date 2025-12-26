#include<stdio.h>
#include<string.h>

// void salting(char password[]);

// void slice(char password[], int m, int n);

int vowels(char str[]);

int main(){
    char s[20];

    fgets(s, 20, stdin);

    printf("%d", vowels(s));
    
}

// void salting(char password[]){
//     char salt[] = "123";
//     char newpass[200];

//     strcpy(newpass, password);
//     strcat(newpass, salt);
    
//     puts(newpass);
// }

// void slice(char password[], int m, int n){

//     char password[100];

//     printf("Enter pass: ");
//     scanf("%s", password);

//     int m,n;

//     printf("Enter m and n: ");
//     scanf("%d %d", &m, &n);

//     slice(password, m, n);

//     char new[100];
//     int j =0;
//     for(int i = m; i<= n; i++){
//         new[j] = password[i];
//         j++;
//     }
//     puts(new);
// }

int vowels(char str[]){
    int count =0;

    for(int i  =0; i <= strlen(str); i++){
        if (str[i] == 'A' || str[i] == 'E' || str[i] == 'I' ||str[i] == 'O' ||str[i] == 'U' || str[i] == 'a' || str[i] == 'e' || str[i] == 'i' ||str[i] == 'o' || str[i] == 'u')
        {
            count++;
        }
        
    }

    return count;
}