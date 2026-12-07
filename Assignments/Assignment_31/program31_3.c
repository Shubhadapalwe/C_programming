#include<stdio.h>
#include<stdlib.h>
#include<stdint.h>

// Difference
long long Difference(int Arr[], int iLength)
{
    int iMax = Arr[0], iMin = Arr[0];
    for(int iCnt = 1; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] > iMax) iMax = Arr[iCnt];
        if(Arr[iCnt] < iMin) iMin = Arr[iCnt];
    }
    return (long long)iMax - iMin;
}

int main(void)
{
    int iSize = 0, iCnt = 0;
    int *p = NULL;

    printf("Enter number of elements:\n");
    if(scanf("%d", &iSize) != 1 || iSize <= 0 || (size_t)iSize > SIZE_MAX / sizeof(int))
    {
        printf("Invalid size\n");
        return EXIT_FAILURE;
    }

    p = (int *)malloc((size_t)iSize * sizeof(int));
    if(p == NULL)
    {
        printf("Unable to allocate memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter %d elements:\n", iSize);
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        if(scanf("%d", &p[iCnt]) != 1)
        {
            free(p);
            return EXIT_FAILURE;
        }
    }

    long long iRet = Difference(p, iSize);
    printf("Difference is %lld\n", iRet);
    free(p);
    return EXIT_SUCCESS;
}
