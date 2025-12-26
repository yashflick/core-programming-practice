#include<stdio.h>
#include<string.h>

struct student
{
    char name[100];
    int roll;
    float cgpa;
};


int main(){
    // strcpy(s1.name, "Yash Sharma");
    // s1.roll = 252402070;
    // s1.cgpa = 9.99;
    
    // strcpy(s2.name, "Siddharth Mal");
    // s2.roll = 252402089;
    // s2.cgpa = 8.25;
    
    // strcpy(s3.name, "Amithabh Bacchan");
    // s3.roll = 252402072;
    // s3.cgpa = 8.92;

    struct student s1 ={"Yash sharma", 252402070, 9.99};
    struct student s2 ={"Sachin", 252402039, 8.00};
    struct student s3 ={"Kabootar",55151956, 7.23};
    struct student *ptr1 = &s1;
    struct student *ptr2 = &s2;
    struct student *ptr3 = &s3;


    printf("%s\n", ptr1->name);
    printf("%d\n", ptr1->roll);
    printf("%f\n", ptr1->cgpa);

    printf("%s\n", ptr2->name);
    printf("%d\n", ptr2->roll);
    printf("%f\n", ptr2->cgpa);

    printf("%s\n", ptr3->name);
    printf("%d\n", ptr3->roll);
    printf("%f\n", ptr3->cgpa);
}