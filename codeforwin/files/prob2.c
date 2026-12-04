//actually prob 3
#include<stdio.h>
int main()
{
    FILE* ptrInput, * ptrOdd, * ptrEven, * ptrPrime;
    ptrInput = fopen ("Input.txt", "r");
    ptrOdd = fopen ("Odd.txt", "w");
    ptrEven = fopen ("Even.txt", "w");
    ptrPrime = fopen ("Prime.txt", "w");
    if (ptrInput == NULL)
    {
        printf("File opening failed\n");
    }
    int number[6];
    printf("The six numbers are:\n");
    for (int i = 0; i < 6; i++)
    {
        
        ptrOdd = fopen ("Odd.txt", "w");
        ptrEven = fopen ("Even.txt", "w");
        ptrPrime = fopen ("Prime.txt", "w");
        fscanf(ptrInput, "%d", &number[i]);

        if (number[i]%2!=0)
        {
            fprintf(ptrOdd, "%d\n", number[i]);
        }

        if (number[i]%2==0)
        {
            fprintf(ptrEven, "%d\n", number[i]);
        }

        int flag=0;
        for (int j = 2; j < number[i]; j++)
        {
            if (number[i]%j==0)
            {
                flag=1;
                break;
            }
        }
        if (flag==0)
        {
            fprintf(ptrPrime, "%d\n", number[i]);
        }
        
        printf("%d\t", number[i]);
    }
    
    fclose(ptrInput);
    fclose(ptrOdd);
    fclose(ptrEven);
    fclose(ptrPrime);
    return 0;
}
//at program beginning, prime odd & even files were empty, only input file had 6 numbers
//at program end, the prime odd & even numbers from input file get sorted into the prime odd & even files
