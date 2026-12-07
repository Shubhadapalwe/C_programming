#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

int Difference(char *str)
{
    int iCnt = 0;
    while(*str != '\0')
    {
        if((*str >= 'a') && (*str <= 'z'))
        {
            iCnt++;
        }
        else if((*str >= 'A') && (*str <= 'Z'))
        {
            iCnt--;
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
    printf("%d\n", Difference(arr));
    return EXIT_SUCCESS;
}
