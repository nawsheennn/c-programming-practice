#include<stdio.h>
void triangle (int);
int main()
{
    int n;
    printf("Enter number of rows, n\n");
    scanf("%d", &n);
    triangle(n);
    return 0;
}
void triangle (int lines)
{
    for (int i = 0; i < lines; i++)
    {
        for (int j = 0; j < 2*i+1; j++)
        {
            printf("*");
        }
        printf("\n");
    }  
}

/*
* 1 = 2*0+1
*** 3 = 2*1+1
***** 5 = 2*2+1
******* 7 = 2*3+1
*/
