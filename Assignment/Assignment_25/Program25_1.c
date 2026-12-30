#include <stdio.h>
#include <stdlib.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//    Function Name : CheckAlphabet
//    Description   : Accepts a character from the user and checks whether it is an alphabet or not (A-Z, a-z).
//
//    Input         : ch
//
//    Output        : Input 'F' -> TRUE
//                    Input '&' -> FALSE
//
//    Author        : Siddharth Santosh Malakar
//    Date          : 2026-12-30
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL CheckAlphabet(char ch)
{
    if(((ch >= 65) && (ch <= 90)) || ((ch >= 97) && (ch <= 122)))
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

    printf("Enter the Character :\n");
    scanf("%c", &cValue);

    bRet = CheckAlphabet(cValue);

    if(bRet == TRUE)
    {
        printf("It is character\n");
    }

    else
    {
        printf("It is not a character\n");
    }

    return EXIT_SUCCESS;
}
