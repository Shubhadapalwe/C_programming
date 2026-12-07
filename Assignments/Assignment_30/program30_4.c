#include<stdio.h>
#include<stdlib.h>
#include<stdint.h>

void Range(int Arr[], int iLength, int iStart, int iEnd)
{
    for(int iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] >= iStart && Arr[iCnt] <= iEnd)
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
    int iValue1 = 0, iValue2 = 0;

    printf("Enter number of elements:\n");
    if(scanf("%d", &iSize) != 1 || iSize <= 0 || (size_t)iSize > SIZE_MAX / sizeof(int)) return EXIT_FAILURE;
    printf("Enter starting and ending points:\n");
    if(scanf("%d%d", &iValue1, &iValue2) != 2) return EXIT_FAILURE;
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
    Range(p, iSize, iValue1, iValue2);
    free(p);
    return EXIT_SUCCESS;
}
