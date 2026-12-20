EXAMPLE 1:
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

EXAMPLE:2
    #include <stdio.h>

struct Employee
{
    int id;
    float salary;
};

struct Employee updateSalary(struct Employee e)
{
    e.salary = e.salary + (e.salary * 0.10);

    return e;
}

int main()
{
    struct Employee updated_emp;

    printf("Enter employee ID and salary:\n");
    scanf("%d %f", &emp.id, &emp.salary);

    updated_emp = updateSalary(emp);

    printf("\nUpdated Employee Details:\n");
    printf("ID: %d\n", emp.id);
    printf("Updated Salary: %.2f\n", emp.salary);

    return 0;
}



EXAMPLE 3:
    #include <stdio.h>

struct Student
{
    char name[30];
    int rollno;
    int marks;
};

// Function returning a structure
struct Student topper(struct Student s1, struct Student s2)
{
    if(s1.marks > s2.marks)
    {
        return s1;
    }
    else
    {
        return s2;
    }
}

int main()
{
    struct Student a, b, result;

    printf("Enter first student details:\n");
    scanf("%s %d %d", a.name, &a.rollno, &a.marks);

    printf("Enter second student details:\n");
    scanf("%s %d %d", b.name, &b.rollno, &b.marks);

    // Store the returned structure
    result = topper(a, b);

    printf("\nStudent with highest marks:\n");
    printf("Name: %s\n", result.name);
    printf("Roll number: %d\n", result.rollno);
    printf("Marks: %d\n", result.marks);

    return 0;
}
