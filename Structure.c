#include <stdio.h>
#include <string.h>
struct Student{
    int rollno;
    char name[20];
    float gpa;
}hehe;
typedef struct Student hurr;
int main(){
     hurr s1;
    struct Student s2;
    printf("Enter roll number, name and gpa of student 1:\n");
    scanf("%d %s %f", &s1.rollno, &s1.name,&s1.gpa);
printf("enter the roll no,name and gpa of student 2\n");
scanf("%d %s %f", &s2.rollno, &s2.name, &s2.gpa);
printf("The details of student are given below\n");
printf("Student 1:\n");
printf("Name is %s", s1.name);
printf("\nROll no. is %d:", s1.rollno);
printf("the gpa is %f", s1.gpa);
printf("Student 2:\n");
printf("Name is %s", s2.name);
printf("\nRoll no. is %d:", s2.rollno);
printf("the gpa is %f", s2.gpa);
return 0;
}