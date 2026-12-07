#include<stdio.h>
#include<stdlib.h>

// Count occurrences of 11
int Frequency(int Arr[], int iLength)
{
    int iCnt = 0, iCount = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == 11)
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
    int iRet = 0;

    printf("Enter number of elements :\n");
    if(scanf("%d", &iSize) != 1 || iSize <= 0)
    {
        printf("Invalid size\n");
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

    iRet = Frequency(p, iSize);
    printf("%d\n", iRet);

    free(p);
    return EXIT_SUCCESS;
}
