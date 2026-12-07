#include<stdio.h>
#include<stdlib.h>

// Count occurrences of a given number
int Frequency(int Arr[], int iLength, int iNo)
{
    int iCnt = 0, iCount = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            iCount++;
        }
    }
    return iCount;
}

int main(void)
{
    int iSize = 0, iCnt = 0;
    int *p = NULL;
    int iValue = 0;
    int iRet = 0;

    printf("Enter number of elements :\n");
    if(scanf("%d", &iSize) != 1 || iSize <= 0)
    {
        printf("Invalid size\n");
        return EXIT_FAILURE;
    }
    printf("Enter the number :\n");
    if(scanf("%d", &iValue) != 1)
    {
        return EXIT_FAILURE;
    }
    p = (int *)malloc(iSize * sizeof(int));
    if(p == NULL)
    {
        printf("Unable to allocate memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter %d elements :\n", iSize);
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        if(scanf("%d", &p[iCnt]) != 1)
        {
            free(p);
            return EXIT_FAILURE;
        }
    }

    iRet = Frequency(p, iSize, iValue);
    printf("%d\n", iRet);

    free(p);
    return EXIT_SUCCESS;
}
