#include <stdio.h>
#include <stdlib.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//    Function Name : CheckDigit
//    Description   : Accepts a character from the user and checks whether it is a digit or not (0-9).
//
//    Input         : ch
//
//    Output        : Input '7' -> TRUE
//                    Input 'd' -> FALSE
//
//    Author        : Siddharth Santosh Malakar
//    Date          : 2026-12-30
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL CheckDigit(char ch)
{
    if((ch >= 48) && (ch <= 57))
    {
        return TRUE;
    }

    else
    {
        return FALSE;
    }
}

int main()
{
    char cValue = '\0';
    BOOL bRet = FALSE;

    printf("Enter the Character\n");
    scanf("%c", &cValue);

    bRet = CheckDigit(cValue);

    if(bRet == TRUE)
    {
        printf("It is Digit\n");
    }

    else
    {
        printf("It is not Digit\n");
    }

    return EXIT_SUCCESS;
}
