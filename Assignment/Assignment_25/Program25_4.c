#include <stdio.h>
#include <stdlib.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//    Function Name : CheckSmall
//    Description   : Accepts a character from the user and checks whether it is a lowercase letter or not (a-z).
//
//    Input         : ch
//
//    Output        : Input 'g' -> TRUE
//                    Input 'D' -> FALSE
//
//    Author        : Siddharth Santosh Malakar
//    Date          : 2026-12-30
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL CheckSmall(char ch)
{
    if((ch >= 97) && (ch <= 122))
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

    printf("Enter the character\n");
    scanf("%c", &cValue);

    bRet = CheckSmall(cValue);

    if(bRet == TRUE)
    {
        printf("It is small case character\n");
    }

    else
    {
        printf("It is not small case character\n");
    }

    return EXIT_SUCCESS;
}
