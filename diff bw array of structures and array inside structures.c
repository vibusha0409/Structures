i have a doubt in our prev qns and all we used s[i].marks only knowwww but why inthis qn we are usng s.marks[i]???????

AHHHH! This is a VERY important distinction! 😂❤️ Once you understand this, arrays inside structures and arrays of structures will never confuse you again.

The difference is where the array is located.

1. Previous questions: Array of structures
We had:

struct student {
    char name[20];
    int marks;
};

struct student s[3];

Here:

s[3] means we have 3 students.

Each student has one marks variable.

Visualise the structure

s[0] → Ram → marks: 80
s[1] → Krishna → marks: 90
s[2] → Arun → marks: 75
To access the marks of the first student:

s[0].marks

To access the marks of the second student:

s[1].marks

That's why we used:

s[i].marks

2. Current question: Array inside a structure
Now look at our current structure:

struct student {
    char name[20];
    int rollno;
    int marks[3];
};

struct student s;

Here:

s is just ONE student.

That student has an array of 3 marks.

Visualise the structure

Student s

Name

Ram

Roll number

101

Marks array

85
marks[0]
90
marks[1]
95
marks[2]
To access the first subject's marks:

s.marks[0]

To access the second subject's marks:

s.marks[1]

That's why we use:

s.marks[i]

3. The difference you must remember
Array of structures

Array inside structure

struct student s[3]

struct student s

s[i].marks

s.marks[i]

Multiple students

One student, multiple marks

4. Test your understanding!
Suppose we have:

struct student {
    char name[20];
    int marks[5];
};

struct student s[3];

