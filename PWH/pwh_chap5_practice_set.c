#include<stdio.h>
void circle ();
void average (int, int, int);
void Average ();
float AVERAGE (int, int, int);
float AveragE (int, int, int);

float average_marks;

int main()
{
    circle ();
    int m1, m2, m3;
    printf("Enter the marks of 3 subjects\n");
    scanf("%d %d %d", &m1, &m2, &m3);
    average (m1, m2, m3);
    Average ();
    AVERAGE (m1, m2, m3);
    printf ("The AVERAGE is %.2f\n", average_marks);
    printf("The AveragE is %.2f\n", AveragE(m1, m2, m3));
    return 0;
}

void average (int a, int b, int c)
{
    float average = (a+b+c)/3;
    printf("The average is %.2f\n", average);
}

void Average ()
{
    int m1, m2, m3;
    printf("Enter the marks of 3 subjects\n");
    scanf("%d %d %d", &m1, &m2, &m3);
    float average = (m1+m2+m3)/3;
    printf("The Average is %.2f\n", average);
}

float AVERAGE (int a, int b, int c)
{
    average_marks = (a+b+c)/3;
    return average_marks;
}

float AveragE (int a, int b, int c)
{
    return (a+b+c)/3;
}

void circle ()
{
    printf("   * *   \n");
    printf("  *   *  \n");
    printf("   * *   \n");
}

// DO NOT MENTION THE RETURN TYPE IN THE FUNCTION CALL

/* EVEN IF THERE ARE NO PARAMETERS, YOU HAVE TO PUT THE BRACKETS IN ALL 3 OF 
FUNCTION PROTOTYPE, DEFINITION AND CALL */

/* MENTIONING VOID AS THE RETURN TYPE IS NOT THAT NECESSARY, HOWEVER YOU
WILL HAVE IT INDICATED UNDER THE PROBLEMS WINDOW EVEN WHEN THE CODE RUNS PROPERLY */

/* YOU CANNOT USE A RETURN TYPE WHILE USING LOCAL VARIABLES IN YOUR FUNCTIONS.
YOU MUST USE A UNIVERSAL VARIABLE SO THAT WHEN A VALUE OF A VARIABLE IS RETURNED FROM
USER-DEFINED FUNCTION TO MAIN FUNCTION, THE MAIN FUNCTION KNOWS WHAT THAT VARIABLE IS. */
