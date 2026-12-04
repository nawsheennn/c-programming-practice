#include<stdio.h>
int main()
{
    int n;
    printf("Enter size of array: ");
    scanf("%d", &n);
    int array [n];
    printf("Enter array elements:\n");
    int* pointer = array;
    for (int i = 0; i < n; i++)
    {
        scanf("%d", pointer);
        ++pointer;
    }
    
    printf("The array elements are:\n");
    pointer = array;
    for (int i = 0; i < n; i++)
    {
        printf("%d\t", *pointer);
        ++pointer;
    }
}