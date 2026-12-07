#include<stdio.h>
#include<stdlib.h>

// Elements divisible by 3 and 5

void Display(int Arr[], int iLength)
{
    int iCnt = 0;
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] % 3 == 0) && (Arr[iCnt] % 5 == 0))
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
    
    printf("Enter number of elements :\n");
    if(scanf("%d", &iSize) != 1 || iSize <= 0)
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
    printf("Enter %d elements :\n", iSize);
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        if(scanf("%d", &p[iCnt]) != 1)
        {
            free(p);
            return EXIT_FAILURE;
        }
    }
    Display(p, iSize);
    free(p);
    return EXIT_SUCCESS;
}
