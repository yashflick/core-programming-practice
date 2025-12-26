#include <stdio.h>

struct student {
    char name[10];
    int marks;
    float cgpa;
    char course[10];
};

int main() {
    struct student s[5];

    for (int i = 0; i < 5; i++) {
        printf("Enter name: ");
        fgets(s[i].name, sizeof(s[i].name), stdin);

        printf("Enter marks: ");
        scanf("%d", &s[i].marks);

        printf("Enter CGPA: ");
        scanf(" %f", &s[i].cgpa);
        getchar();  // consume newline left by %c or %d

        printf("Enter course: ");
        fgets(s[i].course, sizeof(s[i].course), stdin);
    }

    FILE *fptr = fopen("student.txt", "w");
    if (fptr == NULL) {
        printf("Error opening file!\n");
        return 1;
    }
    fprintf(fptr, "Name\t\t");
    fprintf(fptr, "Marks\t");
    fprintf(fptr, "CGPA\t");
    fprintf(fptr, "Course\n");
    for (int i = 0; i < 5; i++) {
        fprintf(fptr, "%s\t\t", s[i].name);
        fprintf(fptr, "%d\t", s[i].marks);
        fprintf(fptr, "%f\t\t", s[i].cgpa);
        fprintf(fptr, "%s\n", s[i].course);
    }

    fclose(fptr);
    return 0;
}
