#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//    Function Name : CheckChar
//    Description   : Accepts a string and a character from the user and checks whether the character is present
//                    in the given string or not.
//
//    Input         : str, ch
//
//    Output        : Input "Marvellous Multi OS", ch = 'e' -> TRUE
//                    Input "Marvellous Multi OS", ch = 'W' -> FALSE
//
//    Author        : Siddharth Santosh Malakar
//    Date          : 2026-12-30
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////

#define TRUE 1
#define FALSE 0

typedef int BOOL;


BOOL CheckChar(char *str, char ch)
{
    while(*str != '\0')
    {
        if(*str == ch)
        {
            return TRUE;
        }
        str++;
    }
    return FALSE;
}

int main()
{
    char Arr[20];
    char cValue = '\0';
    BOOL bRet = FALSE;

    printf("Enter String :\n");
    scanf("%[^'\n']s", Arr);

    printf("Enter the character :\n");
    scanf(" %c", &cValue);

    bRet = CheckChar(Arr, cValue);

    if(bRet == TRUE)
    {
        printf("Character is Found \n");
    }

    else
    {
        printf("Character is not Found \n");
    }

    return EXIT_SUCCESS;
}
