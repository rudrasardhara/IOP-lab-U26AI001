#include <stdio.h>
#define NUM_STUDENTS 10
struct Student {
    int roll_no;
    char name[100];
    float marks;
};
void readStudents(struct Student s[], int size) {
    printf("Enter Details for %d Students\n", size);
    for (int i = 0; i < size; i++) {
        printf("\nStudent %d:\n", i + 1);
        printf("Enter Roll Number: ");
        scanf("%d", &s[i].roll_no);
        printf("Enter Name: ");
        scanf(" %[^\n]", s[i].name);
        printf("Enter Marks: ");
        scanf("%f", &s[i].marks);
    }
}
void displayTopStudents(struct Student s[], int size) {
    int found = 0;
    printf("\n\nStudents with Marks Greater Than 500\n");
    for (int i = 0; i < size; i++) {
        if (s[i].marks > 500.0) {
            printf("\nRoll No: %d\n", s[i].roll_no);
            printf("Name:    %s\n", s[i].name);
            printf("Marks:   %.2f\n", s[i].marks);
            found = 1;
        }
    }
    if (!found) {
        printf("\nNo student scored more than 500 marks.\n");
    }
}
int main() {
    struct Student students[NUM_STUDENTS];
    readStudents(students, NUM_STUDENTS);
    displayTopStudents(students, NUM_STUDENTS);
    return 0;
}