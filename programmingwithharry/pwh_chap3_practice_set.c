#include<stdio.h>
int main()
{
    int sub_one, sub_two, sub_three;
    printf("Enter  marks for first subjects\n");
    scanf("%d", &sub_one);
    printf("Enter  marks for second subjects\n");
    scanf("%d", &sub_two);
    printf("Enter  marks for third subjects\n");
    scanf("%d", &sub_three);
    float average = (sub_one + sub_two + sub_three)/3;
    printf("The average is %f\n", average);
    if (sub_one>33 && sub_two>33 && sub_three>33 && average>40)
    {
        printf("You passed\n");
    }
    else { printf("You failed\n"); } 


    int income;
    printf("Enter your income\n");
    scanf("%d", &income);

    if (income<=500000 && income>250000)
    {printf("Tax is %f\n", 0.05*(income-250000));}

    if (income>500000 && income<=1000000)
    {printf("Tax is %f\n", 0.2*(income-500000)+0.05*(500000-250000));}

    if (income>1000000)
    {printf("Tax is %f\n", 0.3*(income-1000000)+0.2*(1000000-500000)+0.05*(500000-250000));}

    if (income<=250000)
    {printf("No tax applicable\n");}
    


    char alphabet;
    printf("Enter alphabet (case sensitive)\n");
    scanf ("%c", &alphabet);
    printf ("The alphabet is %c\n", alphabet);
    printf ("Its ASCII value is %d\n", alphabet);
    if (alphabet>=97 && alphabet<=122)
    {
        printf("The alphabet is lower case\n");
    }
    else if (alphabet>=65 && alphabet<=90)
    {
        printf("The alphabet is upper case\n");
    }
    

    int a, b, c, d;
    printf("Enter four numbers\n");
    scanf("%d %d %d %d", &a, &b, &c, &d);
    if (a>b && a>c && a>d)
    {
        printf("%d is the greatest number\n", a);
    }
    else if (b>a && b>c && b>d)
    {
        printf("%d is the greatest number\n", b);
    }
    else if (c>a && c>b && c>d)
    {
        printf("%d is the greatest number\n", c);
    }
    else {printf("%d is the greatest number\n", d);}


    return 0;
}
