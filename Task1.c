#include <stdio.h>
#include <string.h>

struct Marks
{
    int physics;
    int math;
    int english;
};

struct Students
{
    char name[20];
    int roll;
    struct Marks m1, m2, m3;
    char grade[10];
    float percentage;
};

void Find_Student(struct Students *s1, struct Students *s2, struct Students *s3)
{

    int choice, roll;
    char name[20], grade[10];

    printf("Search student by\nNAME \t[1]\nROLL No. [2]\nGRADE \t[3]\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice)
    {
    case 1:
        printf("Enter name: ");
        scanf("%s", name);
        if (strcmp(name, s1->name) == 0 || strcmp(name, s2->name) == 0 || strcmp(name, s3->name) == 0)
        {
            printf("%s Found!\n", name);
        }
        else
            printf("Student Not Found!");
        break;

    case 2:
        printf("Enter Roll no: ");
        scanf("%d", &roll);
        if (roll == s1->roll || roll == s2->roll || roll == s3->roll)
        {
            printf("Student with roll number %d Found!\n", roll);
        }
        else
            printf("Student Not Found!");
        break;

    case 3:
        printf("Enter Grade: ");
        scanf("%s", grade);
        if (strcmp(grade, s1->grade) == 0 || strcmp(grade, s2->grade) == 0 || strcmp(grade, s3->grade) == 0)
        {
            printf("Student with grade %s Found!\n", grade);
        }
        else
            printf("Student Not Found!");
        break;

    default:
        printf("Invalid input!\n");
        break;
    }
}

int main()
{

    struct Students s1, s2, s3;

    printf("Enter The data for student 1\nName: ");
    scanf("%s", s1.name);
    printf("Roll Number: ");
    scanf("%d", &s1.roll);
    printf("Marks for physics, maths and English (0-100): ");
    scanf("%d %d %d", &s1.m1.physics, &s1.m1.math, &s1.m1.english);

    if ((s1.m1.physics < 0 || s1.m1.math < 0 || s1.m1.english < 0) || (s1.m1.physics > 100 || s1.m1.math > 100 || s1.m1.english > 100))
    {
        printf("Enter marks between 0-100\n");
        return 1;
    }

    printf("Enter The data for student 2\nName: ");
    scanf("%s", s2.name);
    printf("Roll Number: ");
    scanf("%d", &s2.roll);
    printf("Marks for physics, maths and English (respectively): ");
    scanf("%d %d %d", &s2.m2.physics, &s2.m2.math, &s2.m2.english);

    if((s2.m2.physics < 0 || s2.m2.math < 0 || s2.m2.english < 0) || (s2.m2.physics > 100 || s2.m2.math > 100 || s2.m2.english > 100)){
        printf("Enter marks between 0-100\n"); return 1;
    }

    printf("Enter The data for student 3\nName: ");
    scanf("%s", s3.name);
    printf("Roll Number: ");
    scanf("%d", &s3.roll);
    printf("Marks for physics, maths and English (respectively): ");
    scanf("%d %d %d",& s3.m3.physics, &s3.m3.math, &s3.m3.english);

    if((s3.m3.physics < 0 || s3.m3.math < 0 || s3.m3.english < 0) || (s3.m3.physics > 100 || s3.m3.math > 100 || s3.m3.english > 100)){
        printf("Enter marks between 0-100\n"); return 1;
    }

    float per1 = (s1.m1.physics + s1.m1.math + s1.m1.english) / 300.00 * 100.00;
    s1.percentage = per1;

    if (per1 > 90 && per1 <= 100)
    {
        strcpy(s1.grade, "A+");
    }
    else if (per1 > 80 && per1 <= 90)
    {
        strcpy(s1.grade, "A");
    }
    else if (per1 > 70 && per1 <= 80)
    {
        strcpy(s1.grade, "B+");
    }
    else if (per1 > 60 && per1 <= 70)
    {
        strcpy(s1.grade, "B");
    }
    else if (per1 > 50 && per1 <= 60)
    {
        strcpy(s1.grade, "C");
    }
    else
    {
        strcpy(s1.grade, "F");
    }

     float per2 = (s2.m2.physics + s2.m2.math + s2.m2.english) / 300.00 * 100.00;
    s2.percentage = per2;

    if (per2 > 90 && per2 <= 100)
    {
        strcpy(s2.grade, "A+");
    }
    else if (per2 > 80 && per2 <= 90)
    {
        strcpy(s2.grade, "A");
    }
    else if (per2 > 70 && per2 <= 80)
    {
        strcpy(s2.grade, "B+");
    }
    else if (per2 > 60 && per2 <= 70)
    {
        strcpy(s2.grade, "B");
    }
    else if (per2 > 50 && per2 <= 60)
    {
        strcpy(s2.grade, "C");
    }
    else
    {
        strcpy(s2.grade, "F");
    }


     float per3 = (s3.m3.physics + s3.m3.math + s3.m3.english) / 300.00 * 100.00;
    s3.percentage = per3;

    if (per3 > 90 && per3 <= 100)
    {
        strcpy(s3.grade, "A+");
    }
    else if (per3 > 80 && per3 <= 90)
    {
        strcpy(s3.grade, "A");
    }
    else if (per3 > 70 && per3 <= 80)
    {
        strcpy(s3.grade, "B+");
    }
    else if (per3 > 60 && per3 <= 70)
    {
        strcpy(s3.grade, "B");
    }
    else if (per3 > 50 && per3 <= 60)
    {
        strcpy(s3.grade, "C");
    }
    else
    {
        strcpy(s3.grade, "F");
    }

    printf("\n===============================================================\n");
    printf("%s %10s %10s %10s %10s %12s %10s\n", "ROLL No.", "NAME", "PHYSICS", "MATHS", "ENGLISH", "PERCENTAGE", "GRADE");
    printf("%d %13s %10d %10d %10d %10.2f %10s\n", s1.roll, s1.name, s1.m1.physics, s1.m1.math, s1.m1.english, s1.percentage, s1.grade);
    printf("%d %13s %10d %10d %10d %10.2f %10s\n", s2.roll, s2.name, s2.m2.physics, s2.m2.math, s2.m2.english, s2.percentage, s2.grade);
    printf("%d %13s %10d %10d %10d %10.2f %10s\n", s3.roll, s3.name, s3.m3.physics, s3.m3.math, s3.m3.english, s3.percentage, s3.grade);
   
    printf("\n");
    Find_Student(&s1, &s2, &s3);
    printf("\n");
    
    if(s1.percentage > s2.percentage && s1.percentage > s3.percentage){
        printf("First Position: %s\n", s1.name);
        if(s2.percentage > s3.percentage){
            printf("Second Position: %s\n", s2.name);
            printf("Third Position: %s", s3.name);
        }
        else {
            printf("Second Position: %s\n", s3.name);
            printf("Third Position: %s", s2.name);
        }
    }

    else if(s2.percentage > s1.percentage && s2.percentage > s3.percentage){
        printf("First Position: %s\n", s2.name);
        if(s1.percentage > s3.percentage){
            printf("Second Position: %s\n", s1.name);
            printf("Third Position: %s", s3.name);
        }
        else {
            printf("Second Position: %s\n", s3.name);
            printf("Third Position: %s", s1.name);
        }
    }

    else {
        printf("First Position: %s\n", s3.name);
        if(s1.percentage > s2.percentage){
            printf("Second Position: %s\n", s1.name);
            printf("Third Position: %s", s2.name);
        }
        else {
            printf("Second Position: %s\n", s2.name);
            printf("Third Position: %s", s1.name);
        }
    }





    return 0;
}