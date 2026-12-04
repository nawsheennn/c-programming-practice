#include<stdio.h>
int main()
{
    int n;
    printf("Enter size of array: ");
    scanf("%d", &n);
    int arr1 [n];
    printf("Enter array elements:\n");
    int* pointer = arr1;
    for (int i = 0; i < n; i++)
    {
        scanf("%d", pointer);
        ++pointer;
    }

    for (int i = 0; i < n-1; i++)
    {
        pointer = arr1;
        for (int j = 0; j < n-1; j++)
        {
            if (*(pointer+j) > *(pointer+j+1))
            {
                int temp = *(pointer+j);
                *(pointer+j) =  *(pointer+j+1);
                *(pointer+j+1) = temp;
            }
        }
    }
    
    printf("The sorted array:\n");
    for (int i = 0; i < n; i++)
    {
        printf("%d\t", arr1[i]);
    }
    return 0;
}
/*
    for (int i = 0; i < n-1; i++)
    {
        for (int j = 0; j < n-1; j++)
        {
            if (arr1[j] > arr1[j+1])
            {
                int temp = arr1[j];
                arr1[j] = arr1[j+1];
                arr1[j+1] = temp;
            }
        }
    }
*/