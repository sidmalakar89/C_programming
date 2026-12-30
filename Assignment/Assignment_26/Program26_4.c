#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//    Function Name : CheckSpecial
//    Description   : Accepts a character from the user and checks whether it is a special symbol or not.
//
//    Input         : ch
//
//    Output        : Input '%' -> TRUE
//                    Input 'd' -> FALSE
//
//    Author        : Siddharth Santosh Malakar
//    Date          : 2026-12-30
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////

#define TRUE 1
#define FALSE 0

bool CheckSpecial(char ch)
{
    if(((ch >= 33) && (ch <= 47)) || (ch >= 58) && (ch <= 64) || (ch >= 91) && (ch <= 96) || (ch >= 123) && (ch <= 127))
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
    bool bRet = FALSE;

    printf("Enter the Characcter\n");
    scanf("%c", &cValue);

    bRet = CheckSpecial(cValue);

    if(bRet == TRUE)
    {
        printf("It is special Symbol\n");
    }

    else 
    {
        printf("It is not a special symbol\n");
    }

    return EXIT_SUCCESS;
}
