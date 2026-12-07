#include<stdio.h>
#include<stdlib.h>

void Display(char ch)
{
    if(ch >= 'A' && ch <= 'Z')
    {
        while(ch <= 'Z')
        {
            printf("%c ", ch);
            ch++;
        }
    }
    else if(ch >= 'a' && ch <= 'z')
    {
        while(ch >= 'a')
        {
            printf("%c ", ch);
            ch--;
        }
    }
    else
    {
        return;
    }
    printf("\n");
}

int main(void)
{
    char cValue = '\0';

    printf("Enter the character :\n");
    if(scanf("%c", &cValue) != 1)
    {
        return EXIT_FAILURE;
    }

    Display(cValue);
    return EXIT_SUCCESS;
}
