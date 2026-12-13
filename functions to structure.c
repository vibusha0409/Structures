#include <stdio.h>

struct student {
    char name[20];
    int rollno;
    int marks[3];
};
   float calculateaverage(struct student s)
{
    int sum=0;
    for(int i=0;i<3;i++)
        {
            sum=sum+s.marks[i];
        }
   float  avg=(float)sum/3.0;
    return avg;
}
int main()
{
    
    struct student s;
    scanf("%s",s.name);
        scanf("%d",&s.rollno);
    for(int i=0;i<3;i++)
        {
    scanf("%d",&s.marks[i]);
        }

   float avg=     calculateaverage(s); 
    printf("%.2f",avg);
        
}
