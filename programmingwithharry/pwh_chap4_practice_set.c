#include<stdio.h>
int main()
{
    /* for (int a = 10; a <= 30; a=a+4)
    {
        printf("Value of a is %d\n", a);
    }

    int number;
    printf("Input number\n");
    scanf("%d", &number);
    printf("Multiplication table for %d is\n", number);
    for (int a=0; a <= 10; a++)
    {
        printf("%d * %d = %d\n", number, a, number*a);
    }
    
    printf("Multiplication table for 10 in reverse order is\n");
    for (int b = 10; b >= 0; b--)
    {
        printf("10 * %d = %d\n", b, 10*b);
    }

    int sum=0;
    printf("sum of first ten natural numbers is\n");
    for (int c = 1; c <= 10; c++)
    {
        sum=sum+c;
    }
    printf("%d\n", sum);

    int Sum=0;
    printf("Sum of first ten natural numbers is\n");
    int C=1;
    while (C<=10)
    {
        Sum=Sum+C;
        C++;
    }
    printf("%d\n", Sum);

    int sum_=0;
    printf("sum_ of first ten natural numbers is\n");
    int c_=1;
    do
    {
        sum_=sum_+c_;
        c_++;
    } while (c_<=10);
    printf("%d\n", sum_);

    int Sum_Of_8_Multiples=0;
    for (int d = 0; d <= 10; d++)
    {
        Sum_Of_8_Multiples = Sum_Of_8_Multiples +8*d;
    }
    printf("Sum of multiples of 8 is %d\n", Sum_Of_8_Multiples); 

    int x, factorial=1;
    printf("Enter number\n");
    scanf("%d", &x);
    for (int n=x; n > 0; n--)
    {
        factorial =  factorial*n;
    }
    printf("The factorial of is %d\n", factorial); */

    int y;
    printf("Enter number\n");
    scanf("%d", &y);
    for (int z = 2; z < y; z++)
    {
        if (y%z==0)
        {
            printf("%d is not a prime number\n", y);
            break;
        }
        else 
        {printf("%d is a prime number\n", y);
        break;}
    } 
    
    /*int date;
    printf("Enter date to find matching day\n");
    scanf("%d", &date);
    switch (date)
    {
    case 1:
        printf("Day is Sunday\n");
        break;
    case 2:
        printf("Day is Monday\n");
        break;
    case 3:
        printf("Day is Tuesday\n");
        break;
    case 4:
        printf("Day is Wednesday\n");
        break;
    case 5:
        printf("Day is Thursday\n");
        break;
    
    default: printf("Idk the date\n");
        break;
    } */

    return 0;
}
