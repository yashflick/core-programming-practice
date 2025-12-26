#include<stdio.h>
#include<string.h>

typedef struct address
{
    int houseNo;
    int block;
    char city[50];
    char state[50];
}add;

void printInfo(struct address arr[]);

int main(){
    struct address arr[5];

    for (int i = 0; i < 5; i++)
    {
        printf("Enter details for Person%d: ", i+1);
        scanf("%d", &arr[i].houseNo);
        scanf("%d", &arr[i].block);
        scanf("%s", arr[i].city);
        scanf("%s", arr[i].state);
    }
    
    printInfo(arr);
}

void printInfo(struct address arr[]){
    for (int i = 0; i < 5; i++)
    {
        printf("Address %d: %d, %d, %s, %s\n", i+1, arr[i].houseNo, arr[i].block, arr[i].city, arr[i].state);
    }
    
}