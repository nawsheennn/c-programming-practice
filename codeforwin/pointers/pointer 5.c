#include<stdio.h>
int main()
{
    int n;
    printf("Enter size of array: ");
    scanf("%d", &n);
    int arr1 [n], arr2 [n];
    printf("Enter array elements:\n");
    int* pointer = arr1;
    for (int i = 0; i < n; i++)
    {
        scanf("%d", pointer);
        arr2 [i] = *pointer;
        ++pointer;
    }
    
    printf("The copied array:\n");
    for (int i = 0; i < n; i++)
    {
        printf("%d\t", arr2[i]);
    }
    return 0;
}