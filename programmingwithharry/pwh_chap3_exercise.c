#include<stdio.h>
int main()
{
    int a=8;
    if (a>5)
    {
        printf("Value of A is greater than 5\n");
    }
    else
    {
        printf("Value of A is not greater than 5\n");
    }


    int marks=93;
    if (marks!=100)
    {
        printf("You will not receive full scholarship\n");
    }
    

    int age=23;
    if (age>18)
    {
        printf("You are eligible to drive\n");
    }

    
    float height, weight;
    printf("Enter your height\n");
    scanf("%f", &height);
    printf("Enter your weight\n");
    scanf("%f", &weight);
    if (height>5.0 && weight>35)
    {
        printf("You can bungee jump\n");
    }
    else
    {
        printf("Sorry, you can't bungee jump\n");
    }


    char first_letter_of_name;
    int first_digit_of_ticket;
    printf("Enter first letter of name\n");
    scanf("%c", &first_letter_of_name);
    printf("Enter first digit of ticket\n");
    scanf("%d", &first_digit_of_ticket);
    if (first_letter_of_name=='A' || first_digit_of_ticket==1)
    {
        printf("You can take a seat at the first row\n");
    }
    else 
    {
        printf("Sorry, you cannot sit here\n");
    } 


    //Scenario 1: If-else if-(else) ladder - one single entity
    int Age;
    printf("Enter your age\n");
    scanf("%d", &Age);
    if (Age>18)
    {
        printf("You are eligible for a driving license\n");
    }
    else if (Age>15)
    {
        printf("You are not eligible to drive but you can enroll in lessons\n");
    }
    else
    {
        printf("Sorry, we have no services for you\n");
    }

    /* If the last else statement is deleted and you enter an age below 15, then that means neither
    the if statement nor the else if statements had their conditions met, so there will be no output
    to be printed. */


    //Scenario 2: All the different if statements are different entities 
    printf("Enter your age\n");
    scanf("%d", &Age); /* Two different values of Age can be used in same program as I mentioned scanf 
    twice with two different sets of istructions. Scenario 1 is run with the Age input above it and Scenario 2
    is also run with its own input. */
    if (Age>18)
    {
        printf("You are eligible for a driving license\n");
    }
    if (Age>15)
    {
        printf("You are not eligible to drive but you can enroll in lessons\n");
    }
    if (Age<=15)
    {
        printf("Sorry, we have no services for you\n");
    } 

    /* Here, all if statements get executed separately, so if an age, e.g. 20 meets both conditions,
    then both will be printed. However, in an if-elseif ladder, once one condition is met, the compiler
    jumps out of the ladder and no more statements are executed. */


    int b=6;
    int c=8;
    int d= b==c?3:7;
    printf("The value of D is %d\n", d);

    int e=6;
    int f=8;
    if (e==f)
    {printf("The value of G is 3\n");}
    else
    {printf("The value of G is 7\n");}


    return 0;
}
