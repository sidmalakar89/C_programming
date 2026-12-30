#include <stdio.h>
#include <stdlib.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//    Function Name : DisplaySchedule
//    Description   : Accepts the division of a student from the user and displays the exam timing according to
//                    the division. The application is case insensitive.
//
//    Input         : ch
//
//    Output        : Input 'C' -> Your exam at 9:20 AM
//                    Input 'd' -> Your exam at 10:30 AM
//
//    Author        : Siddharth Santosh Malakar
//    Date          : 2026-12-30
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////s

#define TRUE 1
#define FALSE 0

typedef int BOOL;

void DisplaySchedule(char chDiv)
{
    if((chDiv == 65) || chDiv == 97)
    {
        printf("Your Exam at 7:00 AM\n");
    }

    else if((chDiv == 66) || (chDiv == 98))
    {
        printf("Your Exam at 8:30 AM\n");
    }

    else if((chDiv == 67) || (chDiv == 99))
    {
        printf("Your Exam at 9:20 AM\n");
    }

    else if((chDiv == 68) || (chDiv == 100))
    {
        printf("Your Exam at 10:30 AM\n");
    }

    else
    {
        printf("Enter the Correct Division\n");
    }
}

int main()
{
    char cValue = '\0';

    printf("Enter Your Division\n");
    scanf("%c", &cValue);

    DisplaySchedule(cValue);

    return EXIT_SUCCESS;
}
