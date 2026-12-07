#include<stdio.h>
#include<stdlib.h>
#include<stdint.h>

// Digit sums
void DigitsSum(int Arr[], int iLength)
{
    for(int iCnt = 0; iCnt < iLength; iCnt++)
    {
        int iNo = Arr[iCnt], iSum = 0, iDigit = 0;
        while(iNo != 0)
        {
            iDigit = iNo % 10;
            if(iDigit < 0) iDigit = -iDigit;
            iSum = iSum + iDigit;
            iNo = iNo / 10;
        }
        printf("%d ", iSum);
    }
    printf("\n");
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

    DigitsSum(p, iSize);
    free(p);
    return EXIT_SUCCESS;
}
