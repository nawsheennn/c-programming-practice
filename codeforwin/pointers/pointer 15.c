#include<stdio.h>
#include<string.h>
int main()
{
    char str1 [50], str2 [50];
    printf("Enter first string: ");
    gets (str1);
    printf("Enter second string: ");
    gets (str2);

    int len1 = strlen(str1);
    int len2 = strlen(str2);

    int limit;
    if (len1>=len2)
    {
        limit = len1;
    }
    else if (len1<len2)
    {
        limit = len2;
    }
    
    int flag;
    char* ptr1 = str1;
    char* ptr2 = str2;
    for (int i = 0; i < limit; i++)
    {
        if (*ptr1 > *ptr2)
        {
            flag = 1;
            printf("String 1 greater than string 2\n");
            break;
        }
        if (*ptr1 < *ptr2)
        {
            flag = -1;
            printf("String 1 smaller than string 2\n");
            break;
        }
        if (*ptr1 == *ptr2)
        {
            flag = 0;
        }
        ++ptr1;
        ++ptr2;
    }
    if (flag==0)
    {
        printf("String 1 equal to string 2\n");
    }
}