#include<stdio.h>
#include<stdlib.h>
#include<stdint.h>

long long Product(int Arr[], int iLength)
{
    long long iProduct = 1;
    int iFound = 0;
    for(int iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] % 2 != 0)
        {
            iProduct *= Arr[iCnt];
            iFound = 1;
        }
    }
    return iFound ? iProduct : 0;
}

int main(void)
{
    int iSize = 0, iCnt = 0;
    int *p = NULL;

    printf("Enter number of elements:\n");
    if(scanf("%d", &iSize) != 1 || iSize <= 0 || (size_t)iSize > SIZE_MAX / sizeof(int)) return EXIT_FAILURE;
    p = (int *)malloc(iSize * sizeof(int));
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
    printf("%lld\n", Product(p, iSize));
    free(p);
    return EXIT_SUCCESS;
}
