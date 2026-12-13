
#include <stdio.h>

struct student {
    char name[20];
    int rollno;
    int marks;
};

int main() {
    struct student s[3];
    int i, max = 0;

    // Reading details
    for(i = 0; i < 3; i++) {
        scanf("%19s", s[i].name);
        scanf("%d", &s[i].rollno);
        scanf("%d", &s[i].marks);
    }

    // Finding highest marks
    for(i = 1; i < 3; i++) {
        if(s[i].marks > s[max].marks) {
            max = i;
        }
    }

    // Displaying highest scorer
    printf("\nHighest Scoring Student:\n");
    printf("Name: %s\n", s[max].name);
    printf("Roll No: %d\n", s[max].rollno);
    printf("Marks: %d\n", s[max].marks);

    return 0;
}
