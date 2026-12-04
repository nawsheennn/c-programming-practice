#include<stdio.h>

int main ()
{
    int i=15;
    while (i<21)
    {
       printf("%d\n", i);
       i++;
    }

    int a=9;
    printf("Value of a is %d\n", a);
    a++;

    int b=9;
    b++;
    printf("Value of b is %d\n", b);

    int c=9;
    printf("Value of c is %d\n", c++);
    printf("Value of c is %d\n", c);

    int d=9;
    printf("Value of d is %d\n", d);
    d++;
    printf("Value of d is %d\n", d);
    
    int A=9;
    printf("Value of A is %d\n", A);
    ++A;

    int B=9;
    ++B;
    printf("Value of B is %d\n", B);

    int C=9;
    printf("Value of C is %d\n", ++C);
    printf("Value of C is %d\n", C);

    int D=9;
    printf("Value of D is %d\n", D);
    ++D;
    printf("Value of D is %d\n", D);

    int f=17;
    while (f<21)
    {
        printf("Value of f is %d\n", f);
        f++;
    }

    int F=17;
    do
    {
        printf("Value of F is %d\n", F);
        F++;
    } while (F<21);
    
    int g=25;
    while (g<21)
    {
        printf("Value of g is %d\n", g);
        g++;
    }

    int G=25;
    do
    {
        printf("Value of G is %d\n", G);
        G++;
    } while (G<21);

    int h=15;
    while (h<26)
    {
        if (h==21)
        {break;}
        printf("Value of h is %d\n", h);
        h++;
    }
    
    int H=15;
    while (H<26)
    {
        printf("Value of H is %d\n", H);
        H++;
        if (H==21)
        {break;}
    }

    for (int h_ = 15; h_ < 26; h_++)
    {
        if (h_==21)
        {break;}
        printf("Value of h_ is %d\n", h_);
    }

    for (int H_ = 15; H_ < 26; H_++)
    {
        printf("Value of H_ is %d\n", H_);
        if (H_==21)
        {break;}
    }
    
    printf("Consecutive even numbers from 10 to 20 are\n");
    for (int j = 10; j <= 20; j++)
    {
        if (j%2!=0)
        {continue;}
        printf("%d\n", j);
    }

    /*for (int j = 10; j <= 20; j++)
    {
        printf("%d\n", j);
        if (j%2!=0)
        {continue;}
    } 
    This is not gonna help as the if-statement is after the printf command and the
    odd number would have already been printed, making the if-statement useless. */


    return 0;
}
