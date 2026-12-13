
#include <stdio.h>

struct student {
    char name[20];
    int rollNo;
    int marks;
};

int main() {
    struct student s[3];
    int search, found = 0;

    // Reading student details
    for (int i = 0; i < 3; i++) {
        printf("Enter name: ");
        scanf("%19s", s[i].name);

        printf("Enter roll number: ");
        scanf("%d", &s[i].rollNo);

        printf("Enter marks: ");
        scanf("%d", &s[i].marks);
    }

    // Searching
    printf("Enter roll number to search: ");
    scanf("%d", &search);

    for (int i = 0; i < 3; i++) {
        if (s[i].rollNo == search) {
            found = 1;

            printf("\nStudent found!\n");
            printf("Name: %s\n", s[i].name);
            printf("Roll Number: %d\n", s[i].rollNo);
            printf("Marks: %d\n", s[i].marks);

            break;
        }
    }

    if (found == 0) {
        printf("Student not found\n");
    }

    return 0;
}





With break:
1. Check Ram → Not matching.
2. Check Krishna → Matching!
3. Display Krishna's details.
4. break terminates the loop.
Without break:
1. Check Ram → Not matching.
2. Check Krishna → Matching!
3. Display Krishna's details.
4. Continue checking Arun.
5. Finish the loop.
