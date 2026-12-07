#include<stdio.h>
#include<stdlib.h>
#include<stdint.h>

#define TRUE 1
#define FALSE 0
typedef int BOOL;

BOOL Check(int Arr[], int iLength, int iNo)
{
    for(int iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo) return TRUE;
    }
    return FALSE;
}

int main(void)
{
    int iSize = 0, iCnt = 0;
    int *p = NULL;
    int iValue = 0;

    printf("Enter number of elements:\n");
    if(scanf("%d", &iSize) != 1 || iSize <= 0 || (size_t)iSize > SIZE_MAX / sizeof(int)) return EXIT_FAILURE;
    printf("Enter the number:\n");
    if(scanf("%d", &iValue) != 1) return EXIT_FAILURE;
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
    printf("%s\n", Check(p, iSize, iValue) ? "TRUE" : "FALSE");
    free(p);
    return EXIT_SUCCESS;
}
