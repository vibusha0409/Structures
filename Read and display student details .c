#include <stdio.h>

struct student{
    char name[20];
    int marks;
};
int main()
{
    struct student s1={"Ram",100};
    struct student s2={"Krishna",100};
    printf("%s %d",s1.name,s1.marks); 
    printf("%s %d",s2.name,s2.marks);
}


output:Ram 100Krishna 100
