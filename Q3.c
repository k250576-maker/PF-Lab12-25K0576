#include <stdio.h>
#include <stdlib.h>
#include <string.h>
typedef struct {
    char name[50];
    int marks;
} Student;
int main() {
    int size, i;
    Student *students;

    printf("Enter the number of students: ");
    scanf("%d", &size);

    students = (Student *)malloc(size * sizeof(Student));
    if (students == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    for (i = 0; i < size; i++) {
        printf("Enter name of student %d: ", i + 1);
        scanf("%s", students[i].name);
        printf("Enter marks of student %d: ", i + 1);
        scanf("%d", &students[i].marks);
    }

    printf("Students who scored more than 75 marks:\n");
    for (i = 0; i < size; i++) {
        if (students[i].marks > 75) {
            printf("Name: %s, Marks: %d\n", students[i].name, students[i].marks);
        }
    }

    free(students);

    return 0;
}