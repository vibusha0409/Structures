
#include <stdio.h>

struct student {
    char name[20];
    int rollNo;
    int marks;
};

int main() {
    int n, i, j;
    struct student temp;

    printf("Enter number of students: ");
    scanf("%d", &n);

    struct student s[n];

    // Reading student details
    for (i = 0; i < n; i++) {
        printf("Enter name: ");
        scanf("%19s", s[i].name);

        printf("Enter roll number: ");
        scanf("%d", &s[i].rollNo);

        printf("Enter marks: ");
        scanf("%d", &s[i].marks);
    }

    // Bubble sort
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {

            if (s[j + 1].marks < s[j].marks) {
                temp = s[j];
                s[j] = s[j + 1];
                s[j + 1] = temp;
            }
        }
    }

    // Display sorted details
    printf("\nStudents in ascending order:\n");

    for (i = 0; i < n; i++) {
        printf("\nName: %s", s[i].name);
        printf("\nRoll No: %d", s[i].rollNo);
        printf("\nMarks: %d\n", s[i].marks);
    }

    return 0;
}
