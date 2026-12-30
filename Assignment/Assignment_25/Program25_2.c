#include <stdio.h>
#include <stdlib.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//    Function Name : CheckCapital
//    Description   : Accepts a character from the user and checks whether it is a capital letter or not (A-Z).
//
//    Input         : ch
//
//    Output        : Input 'F' -> TRUE
//                    Input 'd' -> FALSE
//
//    Author        : Siddharth Santosh Malakar
//    Date          : 2026-12-30
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL CheckCapital(char ch)
{
    if((ch >= 65) && (ch <= 90))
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
    char cValue = '\0';\
    BOOL bRet = FALSE;

    printf("Enter the Character\n");
    scanf("%c", &cValue);

    bRet = CheckCapital(cValue);

    if(bRet == TRUE)
    {
        printf("It is Capital Character\n");
    }

    else
    {
        printf("It is not Capital Character\n");
    }

    return EXIT_SUCCESS;
}
