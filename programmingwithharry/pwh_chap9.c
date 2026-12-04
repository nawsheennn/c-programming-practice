#include<stdio.h>
#include<string.h>
struct student
{
    char name [15];
    int roll;
    float gpa;
};

int main()
{
    struct student s1;
    s1.roll = 18;
    s1.gpa = 3.7;
    strcpy (s1.name, "Harry");
    // s1.name = "Harry"; //this is wrong for some reason
    printf("The name, roll and gpa of student 1 are: %s, %d, %f\n", s1.name, s1.roll, s1.gpa);

    struct student s2 = {"Harry", 18, 3.7}; /*if you initialize the whole struct student
    using curly brackets like this, then you don't have to use strcpy */
    printf("The name, roll and gpa of student 2 are: %s, %d, %f\n", s2.name, s2.roll, s2.gpa);

    /* struct student s2;
    s2 = {"Harry", 18, 3.7}; */
    //separating s2 from its structure does not work while initializing

    return 0;
}
