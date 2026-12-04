#include<stdio.h>
int main()
{
    int n1, n2;
    printf("Enter size of first array: ");
    scanf("%d", &n1);
    int arr1 [n1];
    printf("Enter first array elements:\n");
    int* pointer = arr1;
    for (int i = 0; i < n1; i++)
    {
        scanf("%d", pointer);
        ++pointer;
    }

    printf("Enter size of second array: ");
    scanf("%d", &n2);
    int arr2 [n2];
    printf("Enter second array elements:\n");
    int* ptr = arr2;
    for (int i = 0; i < n2; i++)
    {
        scanf("%d", ptr);
        ++ptr;
    }

    pointer = arr1;
    ptr = arr2;
    for (int i = 0; i < n1; i++)
    {
        int temp = *pointer;
        *pointer = *ptr;
        *ptr = temp;
        ++pointer;
        ++ptr;
    }

    printf("First array after swapping:\n");
    for (int i = 0; i < n1; i++)
    {
        printf("%d\t", arr1[i]);
    }
    printf("\nSecond array after swapping:\n");
    for (int i = 0; i < n2; i++)
    {
        printf("%d\t", arr2[i]);
    }
    return 0;
}