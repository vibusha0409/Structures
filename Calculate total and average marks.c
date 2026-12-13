#include <stdio.h>

struct student {
    char name[20];
    int rollNo;
    int marks;
};

int main() {
    struct student s[3];
int sum=0;
    float avg;
    // Reading student details
    for (int i = 0; i < 3; i++) {
        printf("Enter details of student %d:\n", i + 1);

        printf("Enter name: ");
        scanf("%19s", s[i].name);

        printf("Enter roll number: ");
        scanf("%d", &s[i].rollNo);

        printf("Enter marks: ");
        scanf("%d", &s[i].marks);
    }

    // Displaying student details

    for (int i = 0; i < 3; i++) {
sum=sum+s[i].marks;
    }
avg=sum/3;
    printf("%d\n",sum);
    printf("%.2f",avg);
    return 0;
}

output:
Enter details of student 1:
Enter name: krishna
Enter roll number: 8
Enter marks: 100
Enter details of student 2:
Enter name: Ram
Enter roll number: 7
Enter marks: 90
Enter details of student 3:
Enter name: Hanuman
Enter roll number: 1000
Enter marks: 80
270
90.00
