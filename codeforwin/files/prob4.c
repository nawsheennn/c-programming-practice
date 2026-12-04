#include<stdio.h>
int main()
{
    FILE * ptrFile1, * ptrFile2;
    ptrFile1 = fopen("file 1.txt", "r");
    ptrFile2 = fopen("file 2.txt", "r");
    char a, b;
    int flag=0;
    while ( a != EOF)
    {
        a = fgetc (ptrFile1);
        b = fgetc (ptrFile2);
        if (a != b)
        {
            flag=1;
            break;
        }
    }
    if (flag==0)
    {
        printf("Files 1 and 2 are same\n");
    }
    else if (flag==1)
    {
        printf("Files 1 and 2 are not same\n");
    }
    fclose(ptrFile1);
    fclose(ptrFile2);
    return 0;
}
