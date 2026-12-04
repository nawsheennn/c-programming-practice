#include<stdio.h>
int main()
{
    int x, y;
    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);
    int* a = &x;
    int* b = &y;

    int temp = *a;
    *a = *b;
    *b = temp;

    printf("The numbers are: %d, %d\n", x, y);
    return 0;
}