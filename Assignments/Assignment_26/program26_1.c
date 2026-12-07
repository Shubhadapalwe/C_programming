#include<stdio.h>
#include<stdlib.h>

// Display character codes from 0 to 255.
void DisplayASCII(void)
{
    unsigned int iCnt = 0;
    printf("Symbol\tDecimal\tHexadecimal\tOctal\n");
    for(iCnt = 0; iCnt <= 255; iCnt++)
    {
        if(iCnt >= 33 && iCnt <= 126)
        {
            printf("%c\t", (int)iCnt);
        }
        else if(iCnt == 32)
        {
            printf("SPACE\t");
        }
        else
        {
            printf("--\t");
        }
        printf("%u\t0X%02X\t\t%#o\n", iCnt, iCnt, iCnt);
    }
}

int main(void)
{
    DisplayASCII();
    return EXIT_SUCCESS;
}
