#include<stdio.h>
#include<stdlib.h>
#include<stdint.h>

// Three-digit numbers
void Digits(int Arr[], int iLength)
{
    for(int iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] >= 100 && Arr[iCnt] <= 999) ||
           (Arr[iCnt] <= -100 && Arr[iCnt] >= -999))
        {
            printf("%d ", Arr[iCnt]);
        }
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

    Digits(p, iSize);
    free(p);
    return EXIT_SUCCESS;
}
