// Display exam timing according to the division (case insensitive).
#include<stdio.h>
#include<stdlib.h>

void DisplaySchedule(char chDiv)
{
    if((chDiv >= 'a') && (chDiv <= 'z'))
    {
        chDiv = chDiv - 32;
    }

    switch(chDiv)
    {
        case 'A': printf("Your exam at 7 AM\n"); break;
        case 'B': printf("Your exam at 8.30 AM\n"); break;
        case 'C': printf("Your exam at 9.20 AM\n"); break;
        case 'D': printf("Your exam at 10.30 AM\n"); break;
        default: printf("Invalid division\n");
    }
}

int main(void)
{
    char cValue = '\0';

    printf("Enter your division :\n");
    if(scanf("%c", &cValue) != 1)
    {
        return EXIT_FAILURE;
    }
    DisplaySchedule(cValue);
    return EXIT_SUCCESS;
}
