#include <stdio.h>
#include <string.h>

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
        s[i].name[strcspn(s[i].name, "\n")] = '\0';  // remove newline

        printf("Enter marks: ");
        scanf("%d", &s[i].marks);

        printf("Enter CGPA: ");
        scanf("%f", &s[i].cgpa);
        getchar();  // consume leftover newline

        printf("Enter course: ");
        fgets(s[i].course, sizeof(s[i].course), stdin);
        s[i].course[strcspn(s[i].course, "\n")] = '\0';  // remove newline
    }

    FILE *fptr = fopen("student.txt", "w");
    if (fptr == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    fprintf(fptr, "%-10s %-6s %-6s %-10s\n", "Name", "Marks", "CGPA", "Course");
    for (int i = 0; i < 5; i++) {
        fprintf(fptr, "%-10s %-6d %-6.2f %-10s\n", s[i].name, s[i].marks, s[i].cgpa, s[i].course);
    }


    fclose(fptr);
    return 0;
}
