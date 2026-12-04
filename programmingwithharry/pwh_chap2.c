#include<stdio.h>
int main()
{
    int a;
    printf("Enter the number that is to be divided by 97\n");
    scanf("%d", &a);
    printf("The remainder is %d\n", a%97);

    float b=4.0/8.0;
    printf("The value of b is %f\n", b);

    float c=4.0/8;
    printf("The value of c is %f\n", c);

    float d=4/8.0;
    printf("The value of d is %f\n", d);

    float e=4/8;
    printf("The value of e is %f\n", e);

    /* b, c, d and e are all assigned the data type floating point number. the results for b, c and d are 0.5
    as there is at least one float number used in their calculation. however, for e, as both values
    used in calculation are intergers, the result is 0: the resulting data type is an integer even
    though we assigned it float. */


    int f=4.0/8.0;
    printf("The value of f is %d\n", f);

    /* Even though theoretically you would think that you would get 0.5 as both values used in calculation
    are floating point numbers, the result for f is 0. That's because we assigned the integer data type
    to it, and a floating number which consumes more bytes cannot be saved in its place. */

    return 0;
}
