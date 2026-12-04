#include <stdio.h>
int main ()
{
    printf("Hello World!\n");
    int a=5;
    float b=3.7;
    char c= '$';
    printf("I ate %d apples\n", a);
    printf("My GPA is %f\n", b);
    printf("The symbol for the US currency is %c\n", c);

    int length = 12;
    int width =5;
    printf("The area of the rectangle is %d\n", length*width);

    int base;
    int height;
    printf("Enter base of triangle\n");
    scanf("%d", &base);
    printf("Enter height of triangle\n");
    scanf("%d", &height);
    printf("The area of the triangle is %f\n", 0.5*base*height);

    int radius;
    printf("Enter radius of circle\n");
    scanf("%d", &radius);
    printf("The area of the circle is %f\n", 3.14*radius*radius);

    int depth;
    printf("Enter depth of cylinder\n");
    scanf("%d", &depth);
    printf("The volume of the cylinder is %f\n", 3.14*radius*radius*depth);

    int temp_in_c;
    float temp_in_f;
    printf("Enter temperature in celsius\n");
    scanf("%d", &temp_in_c);
    printf("Temperature in fahrenheit is %f\n", 1.8*temp_in_c+32);
    
    return 0;
}
