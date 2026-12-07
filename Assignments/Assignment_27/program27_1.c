#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

int CountCapital(char *str)
{
    int iCnt = 0;
    while(*str != '\0')
    {
        if((*str >= 'A') && (*str <= 'Z'))
        {
            iCnt++;
        }
        str++;
    }
    return iCnt;
}

int main(void)
{
    char arr[20] = {0};
    printf("Enter string :\n");
    scanf("%19[^\n]", arr);
    printf("%d\n", CountCapital(arr));
    return EXIT_SUCCESS;
}
