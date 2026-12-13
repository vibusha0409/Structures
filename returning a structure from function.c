#include <stdio.h>

struct Student {
    int rollno;
    float marks;
};

struct Student getStudent() {
    struct Student s;

    s.rollno = 101;
    s.marks = 95.5;

    return s;
}

int main() {
    struct Student s1;

    s1 = getStudent();

    printf("Roll No: %d\n", s1.rollno);
    printf("Marks: %.2f\n", s1.marks);

    return 0;
}
