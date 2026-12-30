#include <stdio.h>
#include <stdlib.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//    Function Name : FirstChar
//    Description   : Accepts a string and a character from the user and returns the index of the first occurrence
//                    of that character in the given string.
//
//    Input         : str, ch
//
//    Output        : Input "Marvellous Multi OS", ch = 'M' -> 0
//                    Input "Marvellous Multi OS", ch = 'e' -> 4
//                    Input "Marvellous Multi OS", ch = 'w' -> -1
//
//    Author        : Siddharth Santosh Malakar
//    Date          : 2026-12-30
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////

int FirstChar(char *str, char ch)
{
    int iCnt = 0;

    iCnt = 0;
    while(*str != '\0')
    {
        if(*str == ch)
        {
            return iCnt;
        }

        else
        {
            str++;   
            iCnt++;
        }
    }

    if(*str != ch)
    {
        return -1;
    }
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

    iRet = FirstChar(arr, cValue);

    printf("Character location is %d\n", iRet);

    return EXIT_SUCCESS;
}