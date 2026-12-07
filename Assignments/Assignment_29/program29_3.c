#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0
typedef int BOOL;

// Check whether 11 is present
BOOL Check(int Arr[], int iLength)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == 11)
        {
            return TRUE;
        }
    }
    return FALSE;
}

int main(void)
{
    int iSize = 0, iCnt = 0;
    int *p = NULL;
    BOOL bRet = FALSE;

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

    bRet = Check(p, iSize);
    if(bRet == TRUE)
    {
        printf("11 is present\n");
    }
    else
    {
        printf("11 is absent\n");
    }

    free(p);
    return EXIT_SUCCESS;
}
