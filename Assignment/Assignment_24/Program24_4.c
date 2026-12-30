#include <stdio.h>
#include <stdlib.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//    Function Name : LastChar
//    Description   : Accepts a string and a character from the user and returns the index of the last occurrence
//                    of that character in the given string.
//
//    Input         : str, ch
//
//    Output        : Input "Marvellous Multi OS", ch = 'M' -> 11
//                    Input "Marvellous Multi OS", ch = 'w' -> -1
//                    Input "Marvellous Multi OS", ch = 'e' -> 4
//
//    Author        : Siddharth Santosh Malakar
//    Date          : 2026-12-30
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////

int LastChar(char *str, char ch)
{
    int iCnt = 0;
    int iLast = 0;

    iLast = -1;
    while(*str != '\0')
    {
        if(*str == ch)
        {
            iLast = iCnt;
            str++;
        }

        else
        {
            str++;
        }
        iCnt++;
    }

    return iLast;
}

int main()
{
    char arr[30];
    char cValue;
    int iRet = 0;

    printf("Enter String :\n");
    scanf("%[^'\n']s", arr);

    printf("Enter the character :\n");
    scanf(" %c", &cValue);

    iRet = LastChar(arr, cValue);

    printf("Character location is %d\n", iRet);

    return EXIT_SUCCESS;
}