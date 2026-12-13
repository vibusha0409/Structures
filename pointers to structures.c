  s.marks 
  (*p).marks 
  p->marks 
All three statements are same onlyyyyyyyyyyyyyyyyyyyyyyyyyyyyyy


Practice 1: Update Student Marks Using a Pointer
#include <stdio.h>

struct Student
{
    int rollno;
    int marks;
};

int main()
{
    struct Student s = {101, 75};
    struct Student *p = &s;

    p->marks = p->marks + 15;

    printf("%d\n", s.rollno); here u can use s1 p->rollno
    printf("%d\n", s.marks);  and p->marks

    return 0;
}

Practice 2: Swap Two Structure Members Using a Pointer
#include <stdio.h>

struct Student
{
    int a;
    int b;
};

int main()
{
    struct Student s = {10, 20};

    struct Student *p = &s;

    int temp = p->a;
    p->a = p->b;
    p->b = temp;

    printf("%d %d", p->a, p->b);

    return 0;
}

